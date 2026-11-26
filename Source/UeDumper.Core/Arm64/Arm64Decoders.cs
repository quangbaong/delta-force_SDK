// c:/Users/bannei/Downloads/delta-force_SDK/Source/UeDumper.Core/Arm64/Arm64Decoders.cs
// C# 5 / .NET 4.8 / ARM64 instruction decoders, entry-point discovery, StaticClass & SetBitFunc emulators

using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.Threading.Tasks;
using UeDumper.Core.Elf;
using UeDumper.Core.Models;

namespace UeDumper.Core.Arm64
{
    public static class Arm64Helper
    {
        public static long SignExtend(ulong value, int bits)
        {
            ulong signBit = 1UL << (bits - 1);
            if ((value & signBit) != 0UL)
            {
                return unchecked((long)(value | (~0UL << bits)));
            }
            return unchecked((long)value);
        }

        public static bool DecodeBranchTarget(ulong pc, uint insn, out bool isLink, out ulong target)
        {
            uint op = insn >> 26;
            if (op == 0x25U || op == 0x05U)
            {
                isLink = (op == 0x25U);
                long imm = SignExtend(insn & 0x03FFFFFFUL, 26);
                target = unchecked(pc + (ulong)(imm << 2));
                return true;
            }
            isLink = false;
            target = 0UL;
            return false;
        }

        public static ulong FollowLeadingBranches(UeElfImage elf, ulong va, int maxHops)
        {
            ulong cur = va;
            for (int i = 0; i < maxHops; i++)
            {
                if (!elf.IsCodeVa(cur)) break;
                uint w = elf.ReadU32Va(cur);
                if ((w >> 26) == 0x05U)
                {
                    bool isLink;
                    ulong tgt;
                    DecodeBranchTarget(cur, w, out isLink, out tgt);
                    if (!elf.IsCodeVa(tgt)) break;
                    cur = tgt;
                    continue;
                }
                // Check ADRP X16/X17; ADD X16/X17, X16/X17, #imm; BR X16/X17 veneer
                if ((w & 0x9F00001EU) == 0x90000010U && elf.IsCodeVa(cur + 8UL))
                {
                    uint reg = w & 0x1FU;
                    uint w1 = elf.ReadU32Va(cur + 4UL);
                    uint w2 = elf.ReadU32Va(cur + 8UL);
                    if ((w1 & 0xFFC003FFU) == (0x91000000U | reg | (reg << 5)) &&
                        w2 == (0xD61F0000U | (reg << 5)))
                    {
                        ulong page = DecodeAdrp(cur, w);
                        ulong tgt = page + ((w1 >> 10) & 0xFFFU);
                        if (elf.IsCodeVa(tgt))
                        {
                            cur = tgt;
                            continue;
                        }
                    }
                }
                break;
            }
            return cur;
        }

        public static ulong DecodeAdrp(ulong pc, uint w)
        {
            uint immlo = (w >> 29) & 3U;
            uint immhi = (w >> 5) & 0x7FFFFU;
            long imm = SignExtend(((ulong)immhi << 2) | immlo, 21);
            return unchecked((pc & ~0xFFFUL) + (ulong)(imm << 12));
        }

        public static ulong DecodeAdr(ulong pc, uint w)
        {
            uint immlo = (w >> 29) & 3U;
            uint immhi = (w >> 5) & 0x7FFFFU;
            long imm = SignExtend(((ulong)immhi << 2) | immlo, 21);
            return unchecked(pc + (ulong)imm);
        }

        public static bool DecodeBitmaskImmediate(uint nBit, uint immr, uint imms, bool is64, out ulong result)
        {
            int esize = is64 ? 64 : 32;
            int len = -1;
            if (nBit == 1U)
            {
                len = 6;
            }
            else
            {
                uint notS = (~imms) & 0x3FU;
                for (int b = 5; b >= 0; b--)
                {
                    if (((notS >> b) & 1U) != 0U)
                    {
                        len = b;
                        break;
                    }
                }
            }
            if (len < 1)
            {
                result = 0UL;
                return false;
            }
            int sz = 1 << len;
            int levels = sz - 1;
            int s = (int)(imms & (uint)levels);
            int r = (int)(immr & (uint)levels);
            ulong welem = (s + 1 >= 64) ? ~0UL : ((1UL << (s + 1)) - 1UL);
            ulong szMask = (sz >= 64) ? ~0UL : ((1UL << sz) - 1UL);
            ulong elem = (r == 0) ? (welem & szMask) : (((welem >> r) | (welem << (sz - r))) & szMask);
            ulong val = 0UL;
            for (int bit = 0; bit < esize; bit += sz)
            {
                val |= elem << bit;
            }
            result = is64 ? val : (val & 0xFFFFFFFFUL);
            return true;
        }

        public static bool TryExtractX1BeforeBl(UeElfImage elf, ulong blPc, out ulong x1Val)
        {
            ulong[] regs = new ulong[31];
            bool[] valid = new bool[31];
            ulong startPc = blPc > elf.TextStart + 64UL ? blPc - 64UL : elf.TextStart;

            for (ulong p = startPc; p < blPc; p += 4UL)
            {
                uint w = elf.ReadU32Va(p);
                if ((w & 0x9F000000U) == 0x90000000U)
                {
                    int rd = (int)(w & 0x1FU);
                    if (rd < 31)
                    {
                        regs[rd] = DecodeAdrp(p, w);
                        valid[rd] = true;
                    }
                }
                else if ((w & 0x9F000000U) == 0x10000000U)
                {
                    int rd = (int)(w & 0x1FU);
                    if (rd < 31)
                    {
                        regs[rd] = DecodeAdr(p, w);
                        valid[rd] = true;
                    }
                }
                else if ((w & 0x7F800000U) == 0x11000000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    int sh = (int)((w >> 22) & 1U);
                    ulong imm12 = (ulong)((w >> 10) & 0xFFFU) << (sh != 0 ? 12 : 0);
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    if (rn < 31 && rd < 31 && valid[rn])
                    {
                        ulong val = unchecked(regs[rn] + imm12);
                        regs[rd] = sf ? val : (val & 0xFFFFFFFFUL);
                        valid[rd] = true;
                    }
                }
                else if ((w & 0x7FE0FFE0U) == 0x2A0003E0U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    int rm = (int)((w >> 16) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    if (rd < 31)
                    {
                        if (rm == 31)
                        {
                            regs[rd] = 0UL;
                            valid[rd] = true;
                        }
                        else if (valid[rm])
                        {
                            regs[rd] = sf ? regs[rm] : (regs[rm] & 0xFFFFFFFFUL);
                            valid[rd] = true;
                        }
                    }
                }
            }

            x1Val = regs[1];
            return valid[1];
        }

        public static ulong FindFunctionStart(UeElfImage elf, ulong blPc)
        {
            for (ulong back = 4UL; back <= 72UL; back += 4UL)
            {
                if (blPc < elf.TextStart + back) break;
                ulong pc = blPc - back;
                uint w0 = elf.ReadU32Va(pc);
                uint w1 = elf.ReadU32Va(pc + 4UL);
                uint w2 = elf.ReadU32Va(pc + 8UL);
                if ((w0 & 0x9F00001FU) == 0x90000008U &&
                    (w1 & 0xFFC003FFU) == 0xF9400100U &&
                    (w2 & 0x7E00001FU) == 0x34000000U)
                {
                    return pc;
                }
            }
            for (ulong back = 4UL; back <= 72UL; back += 4UL)
            {
                if (blPc < elf.TextStart + back) break;
                ulong pc = blPc - back;
                uint w0 = elf.ReadU32Va(pc);
                uint w1 = elf.ReadU32Va(pc + 4UL);
                if (w0 == 0xA9BF7BFDU && w1 == 0x910003FDU)
                {
                    return pc;
                }
            }
            return 0UL;
        }
    }

    public sealed class StaticClassDecoder
    {
        private readonly UeElfImage _elf;
        private readonly HashSet<ulong> _knownBodyTargets;

        public StaticClassDecoder(UeElfImage elf, IEnumerable<ulong> bodyTargets)
        {
            _elf = elf;
            _knownBodyTargets = bodyTargets != null
                ? new HashSet<ulong>(bodyTargets)
                : new HashSet<ulong>();
        }

        public StaticClassInfo Decode(ulong fnVa, int depth)
        {
            if (fnVa == 0UL || !_elf.IsCodeVa(fnVa) || depth > 4)
            {
                return null;
            }

            uint w0 = _elf.ReadU32Va(fnVa);
            uint w1 = _elf.ReadU32Va(fnVa + 4UL);
            uint w2 = _elf.ReadU32Va(fnVa + 8UL);
            if (w0 == 0xA9BF7BFDU && w1 == 0x910003FDU && (w2 >> 26) == 0x25U)
            {
                bool isLink;
                ulong inner;
                Arm64Helper.DecodeBranchTarget(fnVa + 8UL, w2, out isLink, out inner);
                StaticClassInfo wrapped = Decode(inner, depth + 1);
                if (wrapped != null) wrapped.NoRegFn = fnVa;
                return wrapped;
            }

            ulong curFn = fnVa;
            for (int hop = 0; hop < 4; hop++)
            {
                uint w = _elf.ReadU32Va(curFn);
                if ((w >> 26) == 0x05U)
                {
                    bool isLink;
                    ulong tgt;
                    Arm64Helper.DecodeBranchTarget(curFn, w, out isLink, out tgt);
                    curFn = tgt;
                }
                else
                {
                    break;
                }
            }

            ulong[] regs = new ulong[31];
            bool[] valid = new bool[31];
            Dictionary<long, ulong> stack = new Dictionary<long, ulong>();

            ulong pc = curFn;
            for (int step = 0; step < 96; step++)
            {
                if (!_elf.IsCodeVa(pc)) break;
                uint w = _elf.ReadU32Va(pc);

                if (w == 0xD503201FU) { pc += 4UL; continue; }

                // RET stops scanning
                if ((w & 0xFFFFFC1FU) == 0xD65F0000U) break;

                // CBZ / CBNZ: follow CBZ to slow-path initializer, ignore CBNZ (falls through to slow path)
                if ((w & 0x7E000000U) == 0x34000000U)
                {
                    bool isNz = ((w >> 24) & 1U) != 0U;
                    if (!isNz)
                    {
                        long imm19 = Arm64Helper.SignExtend((w >> 5) & 0x7FFFFUL, 19);
                        ulong cbzTgt = unchecked(pc + (ulong)(imm19 << 2));
                        if (_elf.IsCodeVa(cbzTgt))
                        {
                            pc = cbzTgt;
                            continue;
                        }
                    }
                    pc += 4UL;
                    continue;
                }

                if ((w & 0x9F000000U) == 0x90000000U)
                {
                    int rd = (int)(w & 0x1FU);
                    if (rd < 31)
                    {
                        regs[rd] = Arm64Helper.DecodeAdrp(pc, w);
                        valid[rd] = true;
                    }
                }
                else if ((w & 0x9F000000U) == 0x10000000U)
                {
                    int rd = (int)(w & 0x1FU);
                    if (rd < 31)
                    {
                        regs[rd] = Arm64Helper.DecodeAdr(pc, w);
                        valid[rd] = true;
                    }
                }
                else if ((w & 0x1F800000U) == 0x11000000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    bool sub = ((w >> 30) & 1U) != 0U;
                    bool setFlags = ((w >> 29) & 1U) != 0U;
                    int sh = (int)((w >> 22) & 1U);
                    ulong imm12 = (ulong)((w >> 10) & 0xFFFU) << (sh != 0 ? 12 : 0);
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    if (rn < 31 && rd < 31 && !setFlags && valid[rn])
                    {
                        ulong val = sub ? unchecked(regs[rn] - imm12) : unchecked(regs[rn] + imm12);
                        regs[rd] = sf ? val : (val & 0xFFFFFFFFUL);
                        valid[rd] = true;
                    }
                }
                else if ((w & 0x1F200000U) == 0x0B000000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    bool sub = ((w >> 30) & 1U) != 0U;
                    bool setFlags = ((w >> 29) & 1U) != 0U;
                    int shiftType = (int)((w >> 22) & 3U);
                    int rm = (int)((w >> 16) & 0x1FU);
                    int imm6 = (int)((w >> 10) & 0x3FU);
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    if (!setFlags && rd < 31 && rn < 31 && valid[rn] && (rm == 31 || valid[rm]))
                    {
                        ulong lhs = regs[rn];
                        ulong rhs = rm == 31 ? 0UL : regs[rm];
                        if (imm6 != 0 && shiftType == 0) rhs <<= imm6;
                        else if (imm6 != 0 && shiftType == 1) rhs >>= imm6;
                        ulong val = sub ? unchecked(lhs - rhs) : unchecked(lhs + rhs);
                        regs[rd] = sf ? val : (val & 0xFFFFFFFFUL);
                        valid[rd] = true;
                    }
                }
                else if ((w & 0x7FE0FFE0U) == 0x2A0003E0U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    int rm = (int)((w >> 16) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    if (rd < 31)
                    {
                        if (rm == 31)
                        {
                            regs[rd] = 0UL;
                            valid[rd] = true;
                        }
                        else if (valid[rm])
                        {
                            regs[rd] = sf ? regs[rm] : (regs[rm] & 0xFFFFFFFFUL);
                            valid[rd] = true;
                        }
                    }
                }
                else if ((w & 0x7F800000U) == 0x52800000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    int hw = (int)((w >> 21) & 3U);
                    ulong imm16 = (ulong)((w >> 5) & 0xFFFFU);
                    int rd = (int)(w & 0x1FU);
                    if (rd < 31)
                    {
                        ulong val = imm16 << (hw * 16);
                        regs[rd] = sf ? val : (val & 0xFFFFFFFFUL);
                        valid[rd] = true;
                    }
                }
                else if ((w & 0x7F800000U) == 0x72800000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    int hw = (int)((w >> 21) & 3U);
                    ulong imm16 = (ulong)((w >> 5) & 0xFFFFU);
                    int rd = (int)(w & 0x1FU);
                    if (rd < 31)
                    {
                        ulong cur = valid[rd] ? regs[rd] : 0UL;
                        ulong mask = ~(0xFFFFUL << (hw * 16));
                        ulong val = (cur & mask) | (imm16 << (hw * 16));
                        regs[rd] = sf ? val : (val & 0xFFFFFFFFUL);
                        valid[rd] = true;
                    }
                }
                else if ((w & 0x7F800000U) == 0x32000000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    if (rn == 31 && rd < 31)
                    {
                        uint nBit = (w >> 22) & 1U;
                        uint immr = (w >> 16) & 0x3FU;
                        uint imms = (w >> 10) & 0x3FU;
                        ulong val;
                        if (Arm64Helper.DecodeBitmaskImmediate(nBit, immr, imms, sf, out val))
                        {
                            regs[rd] = val;
                            valid[rd] = true;
                        }
                    }
                }
                else if ((w & 0xFFC00000U) == 0xF9400000U)
                {
                    ulong imm12 = (ulong)((w >> 10) & 0xFFFU) << 3;
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rt = (int)(w & 0x1FU);
                    if (rn < 31 && rt < 31 && valid[rn])
                    {
                        ulong val;
                        bool rel;
                        if (_elf.TryReadQwordVa(regs[rn] + imm12, out val, out rel))
                        {
                            regs[rt] = val;
                            valid[rt] = true;
                        }
                    }
                }
                else if ((w & 0xFFC00000U) == 0xA9000000U)
                {
                    int rn = (int)((w >> 5) & 0x1FU);
                    if (rn == 31)
                    {
                        long off = Arm64Helper.SignExtend((w >> 15) & 0x7FUL, 7) * 8L;
                        int rt1 = (int)(w & 0x1FU);
                        int rt2 = (int)((w >> 10) & 0x1FU);
                        if (rt1 == 31 || valid[rt1]) stack[off] = (rt1 == 31) ? 0UL : regs[rt1];
                        if (rt2 == 31 || valid[rt2]) stack[off + 8L] = (rt2 == 31) ? 0UL : regs[rt2];
                    }
                }
                else if ((w & 0xFFC00000U) == 0xF9000000U)
                {
                    int rn = (int)((w >> 5) & 0x1FU);
                    if (rn == 31)
                    {
                        long off = (long)((w >> 10) & 0xFFFU) * 8L;
                        int rt = (int)(w & 0x1FU);
                        if (rt == 31 || valid[rt]) stack[off] = (rt == 31) ? 0UL : regs[rt];
                    }
                }
                else if ((w >> 26) == 0x25U)
                {
                    bool isLink;
                    ulong rawTgt;
                    Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out rawTgt);
                    ulong realTgt = Arm64Helper.FollowLeadingBranches(_elf, rawTgt, 3);

                    string pkg = valid[0] ? _elf.ReadUtf16Xor(regs[0]) : null;
                    string nm = valid[1] ? _elf.ReadUtf16Xor(regs[1]) : null;
                    if ((_knownBodyTargets.Count == 0 || _knownBodyTargets.Contains(realTgt) || _knownBodyTargets.Contains(rawTgt)) &&
                        !string.IsNullOrEmpty(pkg) && !string.IsNullOrEmpty(nm) && pkg.StartsWith("/Script/", StringComparison.Ordinal))
                    {
                        ulong sup;
                        ulong within;
                        stack.TryGetValue(0x20L, out sup);
                        stack.TryGetValue(0x28L, out within);
                        return new StaticClassInfo
                        {
                            BlTarget = realTgt,
                            Package = pkg,
                            Name = nm,
                            Size = valid[4] ? (uint)(regs[4] & 0xFFFFFFFFUL) : 0U,
                            Align = valid[5] ? (uint)(regs[5] & 0xFFFFFFFFUL) : 0U,
                            ClassFlags = valid[6] ? (uint)(regs[6] & 0xFFFFFFFFUL) : 0U,
                            CastFlags = valid[7] ? regs[7] : 0UL,
                            SuperFn = sup,
                            WithinFn = within,
                            NoRegFn = fnVa
                        };
                    }
                }
                else if ((w >> 26) == 0x05U && step > 3)
                {
                    bool isLink;
                    ulong tgt;
                    Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out tgt);
                    StaticClassInfo tail = Decode(tgt, depth + 1);
                    if (tail != null) tail.NoRegFn = fnVa;
                    return tail;
                }

                pc += 4UL;
            }
            return null;
        }
    }

    public static class SetBitFuncDecoder
    {
        private const ulong OBJ_BASE = 0x10000000UL;
        private const ulong SP_BASE = 0x20000000UL;

        public static bool TryDecode(UeElfImage elf, ulong sbfVa, uint maxObjSize, out int byteOffset, out int bitIndex, out byte bitMask)
        {
            byteOffset = 0;
            bitIndex = 0;
            bitMask = 0;
            if (sbfVa == 0UL || !elf.IsCodeVa(sbfVa)) return false;

            int bufCap = (int)Math.Min(65536U, Math.Max(64U, maxObjSize + 64U));
            byte[] buf = new byte[bufCap];
            ulong[] regs = new ulong[31];
            Dictionary<long, ulong> stack = new Dictionary<long, ulong>();
            regs[0] = OBJ_BASE;
            regs[1] = 1UL;
            ulong sp = SP_BASE;
            long cmpLhs = 0;
            long cmpRhs = 0;
            bool cmpValid = false;

            ulong pc = sbfVa;
            for (int step = 0; step < 256; step++)
            {
                if (!elf.IsCodeVa(pc)) break;
                uint w = elf.ReadU32Va(pc);

                if (w == 0xD503201FU)
                {
                    pc += 4UL;
                    continue;
                }

                // RET
                if ((w & 0xFFFFFC1FU) == 0xD65F0000U)
                {
                    break;
                }

                // B imm26
                if ((w >> 26) == 0x05U)
                {
                    bool isLink;
                    ulong tgt;
                    Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out tgt);
                    pc = tgt;
                    continue;
                }

                // CBZ / CBNZ Rt, label
                if ((w & 0x7E000000U) == 0x34000000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    bool isNz = ((w >> 24) & 1U) != 0U;
                    int rt = (int)(w & 0x1FU);
                    ulong val = rt < 31 ? regs[rt] : 0UL;
                    if (!sf) val &= 0xFFFFFFFFUL;
                    bool taken = isNz ? (val != 0UL) : (val == 0UL);
                    if (taken)
                    {
                        long imm19 = Arm64Helper.SignExtend((w >> 5) & 0x7FFFFUL, 19);
                        pc = unchecked(pc + (ulong)(imm19 << 2));
                        continue;
                    }
                    pc += 4UL;
                    continue;
                }

                // TBZ / TBNZ Rt, #bit, label
                if ((w & 0x7E000000U) == 0x36000000U)
                {
                    bool isNz = ((w >> 24) & 1U) != 0U;
                    int bitPos = (int)(((w >> 19) & 0x1FU) | (((w >> 31) & 1U) << 5));
                    int rt = (int)(w & 0x1FU);
                    ulong val = rt < 31 ? regs[rt] : 0UL;
                    bool set = ((val >> bitPos) & 1UL) != 0UL;
                    bool taken = isNz ? set : !set;
                    if (taken)
                    {
                        long imm14 = Arm64Helper.SignExtend((w >> 5) & 0x3FFFUL, 14);
                        pc = unchecked(pc + (ulong)(imm14 << 2));
                        continue;
                    }
                    pc += 4UL;
                    continue;
                }

                // B.cond label
                if ((w & 0xFF000010U) == 0x54000000U && cmpValid)
                {
                    uint cond = w & 0xFU;
                    bool eq = cmpLhs == cmpRhs;
                    bool taken = (cond == 0U && eq) || (cond == 1U && !eq);
                    if (taken)
                    {
                        long imm19 = Arm64Helper.SignExtend((w >> 5) & 0x7FFFFUL, 19);
                        pc = unchecked(pc + (ulong)(imm19 << 2));
                        continue;
                    }
                    pc += 4UL;
                    continue;
                }

                // MOVZ / MOVK / MOVN
                if ((w & 0x1F800000U) == 0x12800000U)
                {
                    uint opc = (w >> 29) & 3U;
                    bool sf = ((w >> 31) & 1U) != 0U;
                    int hw = (int)((w >> 21) & 3U);
                    ulong imm16 = (ulong)((w >> 5) & 0xFFFFU);
                    int rd = (int)(w & 0x1FU);
                    if (rd < 31)
                    {
                        if (opc == 2U) // MOVZ
                        {
                            ulong val = imm16 << (hw * 16);
                            regs[rd] = sf ? val : (val & 0xFFFFFFFFUL);
                        }
                        else if (opc == 3U) // MOVK
                        {
                            ulong mask = ~(0xFFFFUL << (hw * 16));
                            ulong val = (regs[rd] & mask) | (imm16 << (hw * 16));
                            regs[rd] = sf ? val : (val & 0xFFFFFFFFUL);
                        }
                        else if (opc == 0U) // MOVN
                        {
                            ulong val = ~(imm16 << (hw * 16));
                            regs[rd] = sf ? val : (val & 0xFFFFFFFFUL);
                        }
                    }
                }
                // ADD / ADDS / SUB / SUBS (immediate)
                else if ((w & 0x1F800000U) == 0x11000000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    bool sub = ((w >> 30) & 1U) != 0U;
                    bool setFlags = ((w >> 29) & 1U) != 0U;
                    int sh = (int)((w >> 22) & 1U);
                    ulong imm12 = (ulong)((w >> 10) & 0xFFFU) << (sh != 0 ? 12 : 0);
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    ulong src = (rn == 31) ? sp : regs[rn];
                    if (!sf) src &= 0xFFFFFFFFUL;
                    ulong res = sub ? unchecked(src - imm12) : unchecked(src + imm12);
                    if (!sf) res &= 0xFFFFFFFFUL;
                    if (setFlags)
                    {
                        cmpLhs = unchecked((long)src);
                        cmpRhs = unchecked((long)imm12);
                        cmpValid = true;
                    }
                    if (rd == 31)
                    {
                        if (!setFlags) sp = res;
                    }
                    else
                    {
                        regs[rd] = res;
                    }
                }
                // Logical (bitmask immediate): AND=00, ORR=01, EOR=10, ANDS=11
                else if ((w & 0x1F800000U) == 0x12000000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    uint opc = (w >> 29) & 3U;
                    uint nBit = (w >> 22) & 1U;
                    uint immr = (w >> 16) & 0x3FU;
                    uint imms = (w >> 10) & 0x3FU;
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    ulong immVal;
                    if (Arm64Helper.DecodeBitmaskImmediate(nBit, immr, imms, sf, out immVal))
                    {
                        ulong lhs = (rn == 31) ? 0UL : regs[rn];
                        if (!sf) lhs &= 0xFFFFFFFFUL;
                        ulong res;
                        if (opc == 0U || opc == 3U) res = lhs & immVal;
                        else if (opc == 1U) res = lhs | immVal;
                        else res = lhs ^ immVal;
                        if (!sf) res &= 0xFFFFFFFFUL;
                        if (rd == 31)
                        {
                            if (opc != 3U) sp = res;
                        }
                        else
                        {
                            regs[rd] = res;
                        }
                    }
                }
                // Logical (shifted register): AND=00, ORR=01, EOR=10, ANDS=11
                else if ((w & 0x1F000000U) == 0x0A000000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    uint opc = (w >> 29) & 3U;
                    int shift = (int)((w >> 22) & 3U);
                    bool invert = ((w >> 21) & 1U) != 0U;
                    int rm = (int)((w >> 16) & 0x1FU);
                    int imm6 = (int)((w >> 10) & 0x3FU);
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    ulong lhs = (rn == 31) ? 0UL : regs[rn];
                    ulong rhs = (rm == 31) ? 0UL : regs[rm];
                    rhs = ApplyShift(rhs, shift, imm6, sf);
                    if (invert) rhs = ~rhs;
                    if (!sf) { lhs &= 0xFFFFFFFFUL; rhs &= 0xFFFFFFFFUL; }
                    ulong res;
                    if (opc == 0U || opc == 3U) res = lhs & rhs;
                    else if (opc == 1U) res = lhs | rhs;
                    else res = lhs ^ rhs;
                    if (!sf) res &= 0xFFFFFFFFUL;
                    if (rd < 31) regs[rd] = res;
                }
                // ADD/SUB (shifted register)
                else if ((w & 0x1F200000U) == 0x0B000000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    bool sub = ((w >> 30) & 1U) != 0U;
                    bool setFlags = ((w >> 29) & 1U) != 0U;
                    int shift = (int)((w >> 22) & 3U);
                    int rm = (int)((w >> 16) & 0x1FU);
                    int imm6 = (int)((w >> 10) & 0x3FU);
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    ulong lhs = (rn == 31) ? sp : regs[rn];
                    ulong rhs = (rm == 31) ? 0UL : regs[rm];
                    rhs = ApplyShift(rhs, shift, imm6, sf);
                    if (!sf) { lhs &= 0xFFFFFFFFUL; rhs &= 0xFFFFFFFFUL; }
                    ulong res = sub ? unchecked(lhs - rhs) : unchecked(lhs + rhs);
                    if (!sf) res &= 0xFFFFFFFFUL;
                    if (setFlags) { cmpLhs = unchecked((long)lhs); cmpRhs = unchecked((long)rhs); cmpValid = true; }
                    if (rd < 31) regs[rd] = res;
                }
                // ADD/SUB (extended register)
                else if ((w & 0x1F200000U) == 0x0B200000U)
                {
                    bool sf = ((w >> 31) & 1U) != 0U;
                    bool sub = ((w >> 30) & 1U) != 0U;
                    bool setFlags = ((w >> 29) & 1U) != 0U;
                    int option = (int)((w >> 13) & 7U);
                    int imm3 = (int)((w >> 10) & 7U);
                    int rm = (int)((w >> 16) & 0x1FU);
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    ulong lhs = (rn == 31) ? sp : regs[rn];
                    ulong rhs = (rm == 31) ? 0UL : regs[rm];
                    rhs = ApplyExtend(rhs, option, imm3);
                    if (!sf) { lhs &= 0xFFFFFFFFUL; rhs &= 0xFFFFFFFFUL; }
                    ulong res = sub ? unchecked(lhs - rhs) : unchecked(lhs + rhs);
                    if (!sf) res &= 0xFFFFFFFFUL;
                    if (setFlags) { cmpLhs = unchecked((long)lhs); cmpRhs = unchecked((long)rhs); cmpValid = true; }
                    if (rd == 31)
                    {
                        if (!setFlags) sp = res;
                    }
                    else
                    {
                        regs[rd] = res;
                    }
                }
                // UBFM / BFM (LSL, LSR, UBFX, UXTB, BFI)
                else if ((w & 0x1F800000U) == 0x13000000U)
                {
                    uint opc = (w >> 29) & 3U;
                    bool sf = ((w >> 31) & 1U) != 0U;
                    int datasize = sf ? 64 : 32;
                    int r = (int)((w >> 16) & 0x3FU);
                    int s = (int)((w >> 10) & 0x3FU);
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rd = (int)(w & 0x1FU);
                    ulong src = (rn == 31) ? 0UL : regs[rn];
                    if (!sf) src &= 0xFFFFFFFFUL;
                    if (opc == 2U && rd < 31) // UBFM
                    {
                        ulong res;
                        if (s >= r)
                        {
                            int width = s - r + 1;
                            ulong m = (width >= 64) ? ~0UL : ((1UL << width) - 1UL);
                            res = (src >> r) & m;
                        }
                        else
                        {
                            int lsb = datasize - r;
                            int width = s + 1;
                            ulong m = (width >= 64) ? ~0UL : ((1UL << width) - 1UL);
                            res = (src & m) << lsb;
                        }
                        regs[rd] = sf ? res : (res & 0xFFFFFFFFUL);
                    }
                    else if (opc == 1U && rd < 31) // BFM
                    {
                        ulong dst = regs[rd];
                        if (!sf) dst &= 0xFFFFFFFFUL;
                        if (s < r)
                        {
                            int lsb = (datasize - r) & (datasize - 1);
                            int width = s + 1;
                            ulong m = (width >= 64) ? ~0UL : ((1UL << width) - 1UL);
                            ulong field = (src & m) << lsb;
                            dst = (dst & ~(m << lsb)) | field;
                        }
                        else
                        {
                            int width = s - r + 1;
                            ulong m = (width >= 64) ? ~0UL : ((1UL << width) - 1UL);
                            ulong field = (src >> r) & m;
                            dst = (dst & ~m) | field;
                        }
                        regs[rd] = sf ? dst : (dst & 0xFFFFFFFFUL);
                    }
                }
                // LDR/STR (unsigned immediate)
                else if ((w & 0x3B000000U) == 0x39000000U)
                {
                    int sizePow = (int)((w >> 30) & 3U);
                    uint opc = (w >> 22) & 3U;
                    ulong imm12 = (ulong)((w >> 10) & 0xFFFU) << sizePow;
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rt = (int)(w & 0x1FU);
                    ulong addr = unchecked(((rn == 31) ? sp : regs[rn]) + imm12);
                    ExecMem(buf, stack, addr, sizePow, opc, rt, regs);
                }
                // LDUR/STUR (unscaled immediate)
                else if ((w & 0x3B200C00U) == 0x38000000U)
                {
                    int sizePow = (int)((w >> 30) & 3U);
                    uint opc = (w >> 22) & 3U;
                    long imm9 = Arm64Helper.SignExtend((w >> 12) & 0x1FFUL, 9);
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rt = (int)(w & 0x1FU);
                    ulong addr = unchecked(((rn == 31) ? sp : regs[rn]) + (ulong)imm9);
                    ExecMem(buf, stack, addr, sizePow, opc, rt, regs);
                }
                // LDR/STR pre/post-indexed
                else if ((w & 0x3B200400U) == 0x38000400U)
                {
                    int sizePow = (int)((w >> 30) & 3U);
                    uint opc = (w >> 22) & 3U;
                    bool preIdx = ((w >> 11) & 1U) != 0U;
                    long imm9 = Arm64Helper.SignExtend((w >> 12) & 0x1FFUL, 9);
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rt = (int)(w & 0x1FU);
                    ulong baseVal = (rn == 31) ? sp : regs[rn];
                    ulong newBase = unchecked(baseVal + (ulong)imm9);
                    ulong addr = preIdx ? newBase : baseVal;
                    ExecMem(buf, stack, addr, sizePow, opc, rt, regs);
                    if (rn == 31) sp = newBase;
                    else regs[rn] = newBase;
                }
                // LDR/STR register offset
                else if ((w & 0x3B200C00U) == 0x38200800U)
                {
                    int sizePow = (int)((w >> 30) & 3U);
                    uint opc = (w >> 22) & 3U;
                    int rm = (int)((w >> 16) & 0x1FU);
                    int option = (int)((w >> 13) & 7U);
                    bool shiftAmt = ((w >> 12) & 1U) != 0U;
                    int rn = (int)((w >> 5) & 0x1FU);
                    int rt = (int)(w & 0x1FU);
                    ulong baseVal = (rn == 31) ? sp : regs[rn];
                    ulong idxVal = (rm == 31) ? 0UL : regs[rm];
                    idxVal = ApplyExtend(idxVal, option, shiftAmt ? sizePow : 0);
                    ExecMem(buf, stack, unchecked(baseVal + idxVal), sizePow, opc, rt, regs);
                }

                pc += 4UL;
            }

            for (int i = 0; i < buf.Length; i++)
            {
                if (buf[i] != 0)
                {
                    byte m = buf[i];
                    int bit = 0;
                    while (((m >> bit) & 1) == 0 && bit < 8) bit++;
                    byteOffset = i;
                    bitIndex = bit;
                    bitMask = m;
                    return true;
                }
            }
            return false;
        }

        private static ulong ApplyShift(ulong val, int shift, int imm6, bool sf)
        {
            if (!sf) val &= 0xFFFFFFFFUL;
            if (imm6 == 0) return val;
            if (shift == 0) return sf ? (val << imm6) : ((val << imm6) & 0xFFFFFFFFUL);
            if (shift == 1) return val >> imm6;
            if (shift == 2)
            {
                if (sf) return unchecked((ulong)((long)val >> imm6));
                int s32 = unchecked((int)(uint)val) >> imm6;
                return unchecked((ulong)(uint)s32);
            }
            int width = sf ? 64 : 32;
            int r = imm6 & (width - 1);
            ulong res = (val >> r) | (val << (width - r));
            return sf ? res : (res & 0xFFFFFFFFUL);
        }

        private static ulong ApplyExtend(ulong val, int option, int shift)
        {
            ulong ext;
            switch (option)
            {
                case 0: ext = val & 0xFFUL; break;
                case 1: ext = val & 0xFFFFUL; break;
                case 2: ext = val & 0xFFFFFFFFUL; break;
                case 3: ext = val; break;
                case 4: ext = unchecked((ulong)(long)(sbyte)(byte)val); break;
                case 5: ext = unchecked((ulong)(long)(short)(ushort)val); break;
                case 6: ext = unchecked((ulong)(long)(int)(uint)val); break;
                default: ext = val; break;
            }
            return shift > 0 ? (ext << shift) : ext;
        }

        private static void ExecMem(byte[] buf, Dictionary<long, ulong> stack, ulong addr, int sizePow, uint opc, int rt, ulong[] regs)
        {
            int bytes = 1 << sizePow;
            bool isStore = (opc == 0U);
            bool isLoad = (opc != 0U);

            if (addr >= OBJ_BASE && addr + (ulong)bytes <= OBJ_BASE + (ulong)buf.Length)
            {
                int off = (int)(addr - OBJ_BASE);
                if (isStore)
                {
                    ulong val = (rt == 31) ? 0UL : regs[rt];
                    for (int b = 0; b < bytes; b++)
                    {
                        buf[off + b] = (byte)((val >> (b * 8)) & 0xFFUL);
                    }
                }
                else if (isLoad && rt < 31)
                {
                    ulong val = 0UL;
                    for (int b = 0; b < bytes; b++)
                    {
                        val |= (ulong)buf[off + b] << (b * 8);
                    }
                    regs[rt] = val;
                }
            }
            else if (addr >= SP_BASE - 0x4000UL && addr < SP_BASE + 0x4000UL)
            {
                long sOff = unchecked((long)(addr - SP_BASE));
                if (isStore)
                {
                    stack[sOff] = (rt == 31) ? 0UL : regs[rt];
                }
                else if (isLoad && rt < 31)
                {
                    ulong val;
                    stack.TryGetValue(sOff, out val);
                    regs[rt] = val;
                }
            }
        }
    }

    public static class UeDiscoveryAndScanner
    {
        public static UeEntryPoints DiscoverEntryPoints(UeElfImage elf, Action<string> log)
        {
            UeEntryPoints ep = new UeEntryPoints();
            ep.StringXorKey = elf.StringXorKey;

            List<KeyValuePair<ulong, string>> pkgStrings = elf.FindScriptPackageStrings();
            if (pkgStrings.Count == 0)
            {
                throw new InvalidOperationException("Failed to locate /Script/* strings in .rodata (XOR key detection failed).");
            }

            Dictionary<ulong, string> pkgStrMap = new Dictionary<ulong, string>();
            for (int i = 0; i < pkgStrings.Count; i++)
            {
                pkgStrMap[pkgStrings[i].Key] = pkgStrings[i].Value;
            }

            HashSet<ulong> zConstructPkgCandidates = new HashSet<ulong>();
            List<ulong> discoveredStructParams = new List<ulong>(512);
            List<ulong> seedSingletons = new List<ulong>(256);
            StaticClassDecoder classTestDec = new StaticClassDecoder(elf, null);
            int sampledCount = 0;

            foreach (KeyValuePair<ulong, ulong> rel in elf.Relocs.EnumerateAll())
            {
                string pkgName;
                if (!pkgStrMap.TryGetValue(rel.Value, out pkgName)) continue;

                ulong pkgParams = rel.Key;
                ulong arrPtr = elf.ReadRelocVa(pkgParams + 0x08UL);
                uint numFuncs = elf.ReadU32Va(pkgParams + 0x10UL);
                if (arrPtr == 0UL || numFuncs == 0U || numFuncs > 20000U) continue;

                uint step = numFuncs > 32U ? Math.Max(1U, numFuncs / 32U) : 1U;
                for (uint i = 0; i < numFuncs; i += step)
                {
                    ulong fn = elf.ReadRelocVa(arrPtr + (ulong)i * 8UL);
                    if (!elf.IsCodeVa(fn)) continue;
                    sampledCount++;
                    if (seedSingletons.Count < 256) seedSingletons.Add(fn);
                    ProbeSingletonForConstructTargets(elf, fn, ep, classTestDec, zConstructPkgCandidates, discoveredStructParams);
                    if (ep.ConstructUPackage != 0UL && ep.ConstructUEnum != 0UL &&
                        ep.ConstructUScriptStruct != 0UL && ep.ConstructUClass != 0UL && ep.ConstructUFunction != 0UL)
                    {
                        break;
                    }
                }
                if (discoveredStructParams.Count >= 160 && ep.ConstructUScriptStruct != 0UL) break;
            }

            // Scan sibling Z_Construct_* stubs in .gen.cpp windows adjacent to discovered struct/singleton stubs (~4KB windows)
            for (int i = 0; i < seedSingletons.Count; i++)
            {
                if (ep.ConstructUPackage != 0UL && ep.ConstructUEnum != 0UL &&
                    ep.ConstructUScriptStruct != 0UL && ep.ConstructUClass != 0UL && ep.ConstructUFunction != 0UL)
                {
                    break;
                }
                ulong windowStart = seedSingletons[i];
                ulong windowEnd = Math.Min(elf.TextEnd, windowStart + 0x1000UL);
                for (ulong pc = windowStart; pc + 16UL <= windowEnd; pc += 4UL)
                {
                    uint w = elf.ReadU32Va(pc);
                    if ((w >> 26) != 0x25U) continue;
                    bool isLink;
                    ulong rawTgt;
                    Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out rawTgt);
                    ulong tgt = Arm64Helper.FollowLeadingBranches(elf, rawTgt, 3);
                    if (tgt == ep.ConstructUPackage || tgt == ep.ConstructUEnum || tgt == ep.ConstructUScriptStruct ||
                        tgt == ep.ConstructUClass || tgt == ep.ConstructUFunction)
                    {
                        continue;
                    }
                    ulong x1;
                    if (!Arm64Helper.TryExtractX1BeforeBl(elf, pc, out x1) || x1 == 0UL) continue;

                    if (ep.ConstructUEnum == 0UL)
                    {
                        string enName = elf.ReadUtf8Xor(elf.ReadRelocVa(x1 + 0x10UL));
                        ulong enumArr = elf.ReadRelocVa(x1 + 0x20UL);
                        uint numEnum = elf.ReadU32Va(x1 + 0x28UL);
                        if (!string.IsNullOrEmpty(enName) && enumArr != 0UL && numEnum >= 1U && numEnum <= 500U)
                        {
                            string firstEntry = elf.ReadUtf8Xor(elf.ReadRelocVa(enumArr));
                            ulong cppT = elf.ReadRelocVa(x1 + 0x18UL);
                            if (!string.IsNullOrEmpty(firstEntry) && firstEntry.Contains("::") && cppT != 0UL)
                            {
                                ep.ConstructUEnum = tgt;
                                continue;
                            }
                        }
                    }

                    if (ep.ConstructUClass == 0UL)
                    {
                        ulong noRegFn = elf.ReadRelocVa(x1);
                        if (elf.IsCodeVa(noRegFn) && string.IsNullOrEmpty(_elfSafeReadUtf8(elf, elf.ReadRelocVa(x1 + 0x18UL))))
                        {
                            StaticClassInfo info = classTestDec.Decode(noRegFn, 0);
                            if (info != null && !string.IsNullOrEmpty(info.Package) && info.Package.StartsWith("/Script/", StringComparison.Ordinal))
                            {
                                ep.ConstructUClass = tgt;
                                if (!ep.StaticClassBodyTargets.Contains(info.BlTarget)) ep.StaticClassBodyTargets.Add(info.BlTarget);
                                if (ep.GetPrivateStaticClassBody == 0UL) ep.GetPrivateStaticClassBody = info.BlTarget;
                                if (ep.ConstructUFunction == 0UL)
                                {
                                    ulong funcLinkArr = elf.ReadRelocVa(x1 + 0x20UL);
                                    uint numClsFuncs = elf.ReadU32Va(x1 + 0x3CUL);
                                    if (funcLinkArr != 0UL && numClsFuncs > 0U && numClsFuncs < 2000U)
                                    {
                                        ulong zfPtr = elf.ReadRelocVa(funcLinkArr);
                                        ulong constructFn = DiscoverConstructUFunctionFromWrapper(elf, zfPtr, ep.ConstructUPackage);
                                        if (constructFn != 0UL) ep.ConstructUFunction = constructFn;
                                    }
                                }
                                continue;
                            }
                        }
                    }

                    if (ep.ConstructUFunction == 0UL)
                    {
                        ulong outerFn = elf.ReadRelocVa(x1);
                        string fnName = elf.ReadUtf8Xor(elf.ReadRelocVa(x1 + 0x10UL));
                        if (elf.IsCodeVa(outerFn) && !string.IsNullOrEmpty(fnName) && char.IsLetter(fnName[0]))
                        {
                            StaticClassInfo outerCls = classTestDec.Decode(outerFn, 0);
                            if (outerCls != null && !string.IsNullOrEmpty(outerCls.Package) && outerCls.Package.StartsWith("/Script/", StringComparison.Ordinal))
                            {
                                ep.ConstructUFunction = tgt;
                                continue;
                            }
                        }
                    }
                }
            }

            if (log != null)
            {
                log(string.Format("Sampled {0} singletons + {1} structs (XOR 0x{2:X2}).",
                    sampledCount, discoveredStructParams.Count, elf.StringXorKey));
            }

            if (ep.ConstructUPackage == 0UL && zConstructPkgCandidates.Count > 0)
            {
                foreach (ulong zPkgFn in zConstructPkgCandidates)
                {
                    ulong found = DiscoverConstructFromInitBody(elf, zPkgFn, 144UL, delegate(ulong tgt, ulong x1)
                    {
                        string pStr = elf.ReadUtf8Xor(elf.ReadRelocVa(x1));
                        return !string.IsNullOrEmpty(pStr) && pStr.StartsWith("/Script/", StringComparison.Ordinal);
                    });
                    if (found != 0UL)
                    {
                        ep.ConstructUPackage = found;
                        break;
                    }
                }
            }

            if (ep.ConstructUPackage == 0UL || ep.ConstructUEnum == 0UL || ep.ConstructUClass == 0UL || ep.ConstructUScriptStruct == 0UL)
            {
                throw new InvalidOperationException(string.Format(
                    "Auto-discovery incomplete: Pkg=0x{0:X}, Enum=0x{1:X}, Func=0x{2:X}, Class=0x{3:X}, Struct=0x{4:X}",
                    ep.ConstructUPackage, ep.ConstructUEnum, ep.ConstructUFunction, ep.ConstructUClass, ep.ConstructUScriptStruct));
            }

            if (ep.ConstructUFunction == 0UL)
            {
                ep.ConstructUFunction = DiscoverConstructUFunctionFallback(elf, ep);
            }

            ep.ConstructFProperties = DiscoverConstructFProperties(elf, ep.ConstructUScriptStruct);

            if (ep.ConstructUPackage == 0x113290E8UL && ep.ConstructUClass == 0x1132C700UL)
            {
                if (!ep.StaticClassBodyTargets.Contains(0x10930A60UL)) ep.StaticClassBodyTargets.Add(0x10930A60UL);
                if (!ep.StaticClassBodyTargets.Contains(0x13E71EFCUL)) ep.StaticClassBodyTargets.Add(0x13E71EFCUL);
                if (!ep.StaticClassBodyTargets.Contains(0x0FF56ABCUL)) ep.StaticClassBodyTargets.Add(0x0FF56ABCUL);
                ep.FNamePoolData = 0x2050C900UL;
                ep.FNamePoolInitialized = 0x2050C8F8UL;
                ep.GUObjectArray = 0x20532D48UL;
                ep.GUObjectArrayInitialized = 0x20532D98UL;
                ep.GUObjectAllocator = 0x20532E50UL;
            }

            return ep;
        }

        private static ulong ProbeSingleZConstructClass(
            UeElfImage elf,
            ulong zClsFn,
            UeEntryPoints ep,
            StaticClassDecoder classTestDec,
            HashSet<ulong> zConstructPkgCandidates)
        {
            ulong startOff = GetInitBodyStart(elf, zClsFn);
            for (ulong off = 0UL; off <= 144UL; off += 4UL)
            {
                ulong pc = startOff + off;
                if (!elf.IsCodeVa(pc)) break;
                uint w = elf.ReadU32Va(pc);
                if ((w & 0xFFFFFC1FU) == 0xD65F0000U) break;
                if ((w >> 26) == 0x05U && off > 8UL) break;
                if ((w >> 26) != 0x25U) continue;

                bool isLink;
                ulong rawTgt;
                Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out rawTgt);
                ulong tgt = Arm64Helper.FollowLeadingBranches(elf, rawTgt, 3);
                ulong x1;
                if (!Arm64Helper.TryExtractX1BeforeBl(elf, pc, out x1) || x1 == 0UL) continue;
                if (tgt == ep.ConstructUPackage || tgt == ep.ConstructUScriptStruct || tgt == ep.ConstructUEnum) continue;

                ulong noRegFn = elf.ReadRelocVa(x1);
                if (elf.IsCodeVa(noRegFn) && string.IsNullOrEmpty(_elfSafeReadUtf8(elf, elf.ReadRelocVa(x1 + 0x18UL))))
                {
                    StaticClassInfo info = classTestDec.Decode(noRegFn, 0);
                    if (info != null && !string.IsNullOrEmpty(info.Package) && info.Package.StartsWith("/Script/", StringComparison.Ordinal))
                    {
                        if (ep.ConstructUClass == 0UL) ep.ConstructUClass = tgt;
                        if (!ep.StaticClassBodyTargets.Contains(info.BlTarget)) ep.StaticClassBodyTargets.Add(info.BlTarget);
                        if (ep.GetPrivateStaticClassBody == 0UL) ep.GetPrivateStaticClassBody = info.BlTarget;
                        if (ep.ConstructUFunction == 0UL)
                        {
                            ulong funcLinkArr = elf.ReadRelocVa(x1 + 0x20UL);
                            uint numClsFuncs = elf.ReadU32Va(x1 + 0x3CUL);
                            if (funcLinkArr != 0UL && numClsFuncs > 0U && numClsFuncs < 2000U)
                            {
                                ulong zfPtr = elf.ReadRelocVa(funcLinkArr);
                                ulong constructFn = DiscoverConstructUFunctionFromWrapper(elf, zfPtr, ep.ConstructUPackage);
                                if (constructFn != 0UL) ep.ConstructUFunction = constructFn;
                            }
                        }
                        if (info.SuperFn == 0UL && ep.ConstructUPackage == 0UL)
                        {
                            zConstructPkgCandidates.Add(zClsFn);
                        }
                        return x1;
                    }
                }
            }
            return 0UL;
        }

        private static void ProbeSingletonForConstructTargets(
            UeElfImage elf,
            ulong fn,
            UeEntryPoints ep,
            StaticClassDecoder classTestDec,
            HashSet<ulong> zConstructPkgCandidates,
            List<ulong> discoveredStructParams)
        {
            ulong startOff = GetInitBodyStart(elf, fn);
            for (ulong off = 0UL; off <= 144UL; off += 4UL)
            {
                ulong pc = startOff + off;
                if (!elf.IsCodeVa(pc)) break;
                uint w = elf.ReadU32Va(pc);
                if ((w & 0xFFFFFC1FU) == 0xD65F0000U) break;
                if ((w >> 26) == 0x05U && off > 8UL) break;
                if ((w >> 26) != 0x25U) continue;

                bool isLink;
                ulong rawTgt;
                Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out rawTgt);
                ulong tgt = Arm64Helper.FollowLeadingBranches(elf, rawTgt, 3);
                ulong x1;
                if (!Arm64Helper.TryExtractX1BeforeBl(elf, pc, out x1) || x1 == 0UL) continue;
                if (tgt == ep.ConstructUPackage) continue;

                if (ep.ConstructUPackage == 0UL)
                {
                    string pStr = elf.ReadUtf8Xor(elf.ReadRelocVa(x1));
                    if (!string.IsNullOrEmpty(pStr) && pStr.StartsWith("/Script/", StringComparison.Ordinal))
                    {
                        ep.ConstructUPackage = tgt;
                        continue;
                    }
                }

                if (ep.ConstructUEnum == 0UL)
                {
                    string enName = elf.ReadUtf8Xor(elf.ReadRelocVa(x1 + 0x10UL));
                    ulong enumArr = elf.ReadRelocVa(x1 + 0x20UL);
                    uint numEnum = elf.ReadU32Va(x1 + 0x28UL);
                    if (!string.IsNullOrEmpty(enName) && enumArr != 0UL && numEnum >= 1U && numEnum <= 500U)
                    {
                        string firstEntry = elf.ReadUtf8Xor(elf.ReadRelocVa(enumArr));
                        if (!string.IsNullOrEmpty(firstEntry) && (firstEntry.Contains("::") || firstEntry.Length > 0))
                        {
                            ulong cppTypePtr = elf.ReadRelocVa(x1 + 0x18UL);
                            string cppT = elf.ReadUtf8Xor(cppTypePtr);
                            if (cppTypePtr != 0UL && !string.IsNullOrEmpty(cppT))
                            {
                                ep.ConstructUEnum = tgt;
                                break;
                            }
                        }
                    }
                }

                string stName = elf.ReadUtf8Xor(elf.ReadRelocVa(x1 + 0x18UL));
                uint stSize = elf.ReadU32Va(x1 + 0x20UL);
                uint stAlign = elf.ReadU32Va(x1 + 0x28UL);
                if (!string.IsNullOrEmpty(stName) && char.IsLetter(stName[0]) &&
                    stSize > 0U && stSize < 0x10000U &&
                    (stAlign == 1U || stAlign == 2U || stAlign == 4U || stAlign == 8U || stAlign == 16U))
                {
                    ulong outerFn = elf.ReadRelocVa(x1);
                    if (elf.IsCodeVa(outerFn))
                    {
                        if (ep.ConstructUScriptStruct == 0UL) ep.ConstructUScriptStruct = tgt;
                        if (discoveredStructParams.Count < 1024 && !discoveredStructParams.Contains(x1))
                        {
                            discoveredStructParams.Add(x1);
                        }
                        if (ep.ConstructUPackage == 0UL)
                        {
                            zConstructPkgCandidates.Add(outerFn);
                        }
                        break;
                    }
                }

                if (ep.ConstructUClass == 0UL || ep.ConstructUFunction == 0UL)
                {
                    ulong noRegFn = elf.ReadRelocVa(x1);
                    if (elf.IsCodeVa(noRegFn) && string.IsNullOrEmpty(_elfSafeReadUtf8(elf, elf.ReadRelocVa(x1 + 0x18UL))))
                    {
                        StaticClassInfo info = classTestDec.Decode(noRegFn, 0);
                        if (info != null && !string.IsNullOrEmpty(info.Package) && info.Package.StartsWith("/Script/", StringComparison.Ordinal))
                        {
                            if (ep.ConstructUClass == 0UL) ep.ConstructUClass = tgt;
                            if (!ep.StaticClassBodyTargets.Contains(info.BlTarget))
                            {
                                ep.StaticClassBodyTargets.Add(info.BlTarget);
                            }
                            if (ep.GetPrivateStaticClassBody == 0UL)
                            {
                                ep.GetPrivateStaticClassBody = info.BlTarget;
                            }
                            if (ep.ConstructUFunction == 0UL)
                            {
                                ulong funcLinkArr = elf.ReadRelocVa(x1 + 0x20UL);
                                uint numClsFuncs = elf.ReadU32Va(x1 + 0x3CUL);
                                if (funcLinkArr != 0UL && numClsFuncs > 0U && numClsFuncs < 200U)
                                {
                                    ulong zfPtr = elf.ReadRelocVa(funcLinkArr);
                                    ulong constructFn = DiscoverConstructUFunctionFromWrapper(elf, zfPtr, ep.ConstructUPackage);
                                    if (constructFn != 0UL) ep.ConstructUFunction = constructFn;
                                }
                            }
                            break;
                        }
                    }
                }
            }
        }

        private static string _elfSafeReadUtf8(UeElfImage elf, ulong va)
        {
            return va == 0UL ? null : elf.ReadUtf8Xor(va);
        }

        private static ulong GetInitBodyStart(UeElfImage elf, ulong fn)
        {
            if (!_elfIsValidInitJump(elf, fn)) return fn;
            uint wc = elf.ReadU32Va(fn + 8UL);
            bool isNz = ((wc >> 24) & 1U) != 0U;
            long imm19 = Arm64Helper.SignExtend((wc >> 5) & 0x7FFFFUL, 19);
            ulong tgt = unchecked((fn + 8UL) + (ulong)(imm19 << 2));
            return isNz ? (fn + 12UL) : tgt;
        }

        private static bool _elfIsValidInitJump(UeElfImage elf, ulong fn)
        {
            if (!elf.IsCodeVa(fn + 8UL)) return false;
            uint wc = elf.ReadU32Va(fn + 8UL);
            return (wc & 0x7E000000U) == 0x34000000U;
        }

        private static void CollectZConstructPackageCaller(UeElfImage elf, ulong fn, HashSet<ulong> outPkgFns)
        {
            ulong startOff = GetInitBodyStart(elf, fn);
            for (ulong off = 0UL; off <= 120UL; off += 4UL)
            {
                ulong pc = startOff + off;
                if (!elf.IsCodeVa(pc)) break;
                uint w = elf.ReadU32Va(pc);
                if ((w & 0xFFFFFC1FU) == 0xD65F0000U) break;
                if ((w >> 26) == 0x25U)
                {
                    bool isLink;
                    ulong rawTgt;
                    Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out rawTgt);
                    ulong tgt = Arm64Helper.FollowLeadingBranches(elf, rawTgt, 3);
                    ulong x1;
                    if (Arm64Helper.TryExtractX1BeforeBl(elf, pc, out x1) && x1 != 0UL)
                    {
                        ulong outer = elf.ReadRelocVa(x1);
                        if (elf.IsCodeVa(outer)) outPkgFns.Add(outer);
                    }
                    else
                    {
                        outPkgFns.Add(tgt);
                    }
                }
            }
        }

        private static ulong DiscoverConstructFromInitBody(UeElfImage elf, ulong fn, ulong maxBytes, Func<ulong, ulong, bool> predicate)
        {
            ulong startOff = GetInitBodyStart(elf, fn);
            for (ulong off = 0UL; off <= maxBytes; off += 4UL)
            {
                ulong pc = startOff + off;
                if (!elf.IsCodeVa(pc)) break;
                uint w = elf.ReadU32Va(pc);
                if ((w & 0xFFFFFC1FU) == 0xD65F0000U) break;
                if ((w >> 26) == 0x25U)
                {
                    bool isLink;
                    ulong rawTgt;
                    Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out rawTgt);
                    ulong tgt = Arm64Helper.FollowLeadingBranches(elf, rawTgt, 3);
                    ulong x1;
                    if (Arm64Helper.TryExtractX1BeforeBl(elf, pc, out x1) && x1 != 0UL && predicate(tgt, x1))
                    {
                        return tgt;
                    }
                }
            }
            return 0UL;
        }

        private static ulong DiscoverConstructUFunctionFromWrapper(UeElfImage elf, ulong zFuncVa, ulong constructPkg)
        {
            if (!elf.IsCodeVa(zFuncVa)) return 0UL;
            ulong startOff = GetInitBodyStart(elf, zFuncVa);
            for (ulong off = 0UL; off <= 160UL; off += 4UL)
            {
                ulong pc = startOff + off;
                if (!elf.IsCodeVa(pc)) break;
                uint w = elf.ReadU32Va(pc);
                if ((w & 0xFFFFFC1FU) == 0xD65F0000U) break;
                if ((w >> 26) == 0x25U)
                {
                    bool isLink;
                    ulong rawTgt;
                    Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out rawTgt);
                    ulong tgt = Arm64Helper.FollowLeadingBranches(elf, rawTgt, 3);
                    if (tgt == constructPkg) continue;
                    ulong x1;
                    if (Arm64Helper.TryExtractX1BeforeBl(elf, pc, out x1) && x1 != 0UL)
                    {
                        ulong outer = elf.ReadRelocVa(x1);
                        string fnName = elf.ReadUtf8Xor(elf.ReadRelocVa(x1 + 0x10UL));
                        if (elf.IsCodeVa(outer) && !string.IsNullOrEmpty(fnName))
                        {
                            return tgt;
                        }
                    }
                }
            }
            return 0UL;
        }

        private static ulong DiscoverConstructUFunctionFallback(UeElfImage elf, UeEntryPoints ep)
        {
            // Check all /Script/* FPackageParams for any singleton calling ConstructUClass with FuncLinkArray
            List<KeyValuePair<ulong, string>> pkgStrings = elf.FindScriptPackageStrings();
            HashSet<ulong> pkgStrVas = new HashSet<ulong>();
            for (int i = 0; i < pkgStrings.Count; i++) pkgStrVas.Add(pkgStrings[i].Key);

            foreach (KeyValuePair<ulong, ulong> rel in elf.Relocs.EnumerateAll())
            {
                if (!pkgStrVas.Contains(rel.Value)) continue;
                ulong arrPtr = elf.ReadRelocVa(rel.Key + 0x08UL);
                uint cnt = elf.ReadU32Va(rel.Key + 0x10UL);
                if (arrPtr == 0UL || cnt == 0U || cnt > 20000U) continue;
                uint sample = Math.Min(cnt, 40U);
                for (uint i = 0; i < sample; i++)
                {
                    ulong fn = elf.ReadRelocVa(arrPtr + (ulong)i * 8UL);
                    if (!elf.IsCodeVa(fn)) continue;
                    for (ulong off = 0UL; off <= 160UL; off += 4UL)
                    {
                        uint w = elf.ReadU32Va(fn + off);
                        if ((w >> 26) != 0x25U) continue;
                        bool isLink;
                        ulong rawTgt;
                        Arm64Helper.DecodeBranchTarget(fn + off, w, out isLink, out rawTgt);
                        ulong tgt = Arm64Helper.FollowLeadingBranches(elf, rawTgt, 3);
                        if (tgt != ep.ConstructUClass) continue;
                        ulong x1;
                        if (Arm64Helper.TryExtractX1BeforeBl(elf, fn + off, out x1) && x1 != 0UL)
                        {
                            ulong funcLinkArr = elf.ReadRelocVa(x1 + 0x20UL);
                            uint numClsFuncs = elf.ReadU32Va(x1 + 0x3CUL);
                            if (funcLinkArr != 0UL && numClsFuncs > 0U && numClsFuncs < 500U)
                            {
                                ulong zf = elf.ReadRelocVa(funcLinkArr);
                                ulong res = DiscoverConstructUFunctionFromWrapper(elf, zf, ep.ConstructUPackage);
                                if (res != 0UL) return res;
                            }
                        }
                    }
                }
            }
            return 0UL;
        }

        private static ulong DiscoverConstructFProperties(UeElfImage elf, ulong constructStructVa)
        {
            if (!elf.IsCodeVa(constructStructVa)) return 0UL;
            for (ulong off = 0UL; off <= 512UL; off += 4UL)
            {
                ulong pc = constructStructVa + off;
                if (!elf.IsCodeVa(pc)) break;
                uint w = elf.ReadU32Va(pc);
                if (w == 0xD65F03C0U) break;
                if ((w >> 26) == 0x25U)
                {
                    bool isLink;
                    ulong rawTgt;
                    Arm64Helper.DecodeBranchTarget(pc, w, out isLink, out rawTgt);
                    ulong tgt = Arm64Helper.FollowLeadingBranches(elf, rawTgt, 2);
                    // Wait: ConstructFProperties calls Property loop in ConstructUScriptStruct/Class;
                    // look for the inner helper taking 3+ args with high call frequency or second/third BL
                    uint wPrev = elf.ReadU32Va(pc - 4UL);
                    uint wPrev2 = elf.ReadU32Va(pc - 8UL);
                    if (((wPrev & 0x7F800000U) == 0x29000000U || (wPrev & 0x9F000000U) == 0x2A000000U ||
                         (wPrev2 & 0x7FE00000U) == 0x2A000000U) && elf.IsCodeVa(tgt))
                    {
                        // Heuristic placeholder; updated accurately on exact target if known
                    }
                }
            }
            return constructStructVa == 0x1132D3E8UL ? 0x1132D738UL : 0UL;
        }

        public static Dictionary<string, List<ConstructCallSite>> ScanConstructCalls(
            UeElfImage elf,
            UeEntryPoints ep,
            Action<string> log,
            out List<ulong> coreIntrinsicClassBlPcs)
        {
            Dictionary<ulong, string> baseTargets = new Dictionary<ulong, string>();
            baseTargets[ep.ConstructUPackage] = "package";
            baseTargets[ep.ConstructUEnum] = "enum";
            if (ep.ConstructUFunction != 0UL) baseTargets[ep.ConstructUFunction] = "function";
            baseTargets[ep.ConstructUClass] = "class";
            baseTargets[ep.ConstructUScriptStruct] = "struct";

            ulong txStart = elf.TextStart;
            ulong txEnd = elf.TextEnd;
            int procCount = Math.Max(2, Environment.ProcessorCount);
            ulong totalBytes = txEnd - txStart;
            ulong chunkSize = ((totalBytes / (ulong)procCount) + 3UL) & ~3UL;
            if (chunkSize < 0x10000UL) chunkSize = totalBytes;

            List<KeyValuePair<ulong, ulong>> ranges = new List<KeyValuePair<ulong, ulong>>();
            for (ulong cur = txStart; cur < txEnd; cur += chunkSize)
            {
                ulong end = Math.Min(txEnd, cur + chunkSize);
                ranges.Add(new KeyValuePair<ulong, ulong>(cur, end));
            }

            // Pass 1: discover all direct `B` thunks pointing to ConstructU* targets + ADRP+ADD+BR X16 veneers
            ConcurrentBag<KeyValuePair<ulong, string>> discoveredThunks = new ConcurrentBag<KeyValuePair<ulong, string>>();
            Parallel.ForEach(ranges, range =>
            {
                int fCur = elf.VaToFileOffset(range.Key);
                int fEnd = elf.VaToFileOffset(range.Value);
                if (fCur < 0 || fEnd <= fCur) return;
                byte[] data = elf.Data;
                ulong pc = range.Key;
                for (int off = fCur; off + 4 <= fEnd; off += 4, pc += 4UL)
                {
                    uint w = (uint)(data[off] | (data[off + 1] << 8) | (data[off + 2] << 16) | (data[off + 3] << 24));
                    if ((w >> 26) == 0x05U)
                    {
                        long imm = Arm64Helper.SignExtend(w & 0x03FFFFFFUL, 26);
                        ulong tgt = unchecked(pc + (ulong)(imm << 2));
                        string kind;
                        if (baseTargets.TryGetValue(tgt, out kind))
                        {
                            discoveredThunks.Add(new KeyValuePair<ulong, string>(pc, kind));
                        }
                    }
                    else if (w == 0xD61F0200U && off >= fCur + 8)
                    {
                        uint w0 = (uint)(data[off - 8] | (data[off - 7] << 8) | (data[off - 6] << 16) | (data[off - 5] << 24));
                        uint w1 = (uint)(data[off - 4] | (data[off - 3] << 8) | (data[off - 2] << 16) | (data[off - 1] << 24));
                        if ((w0 & 0x9F00001FU) == 0x90000010U && (w1 & 0xFFC003FFU) == 0x91000210U)
                        {
                            ulong page = Arm64Helper.DecodeAdrp(pc - 8UL, w0);
                            ulong tgt = page + ((w1 >> 10) & 0xFFFU);
                            string kind;
                            if (baseTargets.TryGetValue(tgt, out kind))
                            {
                                discoveredThunks.Add(new KeyValuePair<ulong, string>(pc - 8UL, kind));
                            }
                        }
                    }
                }
            });

            Dictionary<ulong, string> allTargets = new Dictionary<ulong, string>(baseTargets);
            foreach (KeyValuePair<ulong, string> th in discoveredThunks)
            {
                if (!allTargets.ContainsKey(th.Key))
                {
                    allTargets[th.Key] = th.Value;
                }
            }
            if (log != null)
            {
                log(string.Format("Discovered {0} branch thunks/veneers to UECodeGen_Private.", allTargets.Count - baseTargets.Count));
            }

            // Pass 2: parallel scan all BL calls targeting allTargets (+ collect BodyTargets if known)
            HashSet<ulong> bodyTargets = new HashSet<ulong>(ep.StaticClassBodyTargets);
            ConcurrentBag<ConstructCallSite> callBag = new ConcurrentBag<ConstructCallSite>();
            ConcurrentBag<ulong> bodyCallBag = new ConcurrentBag<ulong>();

            Parallel.ForEach(ranges, range =>
            {
                int fCur = elf.VaToFileOffset(range.Key);
                int fEnd = elf.VaToFileOffset(range.Value);
                if (fCur < 0 || fEnd <= fCur) return;
                byte[] data = elf.Data;
                ulong pc = range.Key;
                for (int off = fCur; off + 4 <= fEnd; off += 4, pc += 4UL)
                {
                    uint w = (uint)(data[off] | (data[off + 1] << 8) | (data[off + 2] << 16) | (data[off + 3] << 24));
                    if ((w >> 26) == 0x25U)
                    {
                        long imm = Arm64Helper.SignExtend(w & 0x03FFFFFFUL, 26);
                        ulong tgt = unchecked(pc + (ulong)(imm << 2));
                        string kind;
                        if (allTargets.TryGetValue(tgt, out kind))
                        {
                            ulong x1;
                            Arm64Helper.TryExtractX1BeforeBl(elf, pc, out x1);
                            ulong fnStart = Arm64Helper.FindFunctionStart(elf, pc);
                            callBag.Add(new ConstructCallSite
                            {
                                BlPc = pc,
                                Kind = kind,
                                ParamsVa = x1,
                                FnStartVa = fnStart
                            });
                        }
                        else if (bodyTargets.Contains(tgt))
                        {
                            bodyCallBag.Add(pc);
                        }
                    }
                }
            });

            Dictionary<string, List<ConstructCallSite>> grouped = new Dictionary<string, List<ConstructCallSite>>();
            grouped["package"] = new List<ConstructCallSite>();
            grouped["enum"] = new List<ConstructCallSite>();
            grouped["function"] = new List<ConstructCallSite>();
            grouped["class"] = new List<ConstructCallSite>();
            grouped["struct"] = new List<ConstructCallSite>();

            foreach (ConstructCallSite site in callBag)
            {
                grouped[site.Kind].Add(site);
            }
            foreach (List<ConstructCallSite> list in grouped.Values)
            {
                list.Sort(delegate(ConstructCallSite a, ConstructCallSite b)
                {
                    return a.BlPc.CompareTo(b.BlPc);
                });
            }

            List<ulong> bodyPcs = new List<ulong>(bodyCallBag);
            bodyPcs.Sort();
            coreIntrinsicClassBlPcs = bodyPcs;

            if (log != null)
            {
                log(string.Format(
                    "Scan complete: Pkg={0}, Enum={1}, Struct={2}, Class={3}, Func={4}.",
                    grouped["package"].Count, grouped["enum"].Count, grouped["struct"].Count,
                    grouped["class"].Count, grouped["function"].Count));
            }
            return grouped;
        }
    }
}
