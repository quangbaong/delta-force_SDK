// c:/Users/bannei/Downloads/delta-force_SDK/Source/UeDumper.Core/Elf/UeElfImage.cs
// C# 5 / .NET 4.8 / ARM64 ELF64 image reader, PT_LOAD mapper, APS2 reloc decoder, XOR string reader

using System;
using System.Collections.Generic;
using System.IO;
using System.Text;
using UeDumper.Core.Models;

namespace UeDumper.Core.Elf
{
    public sealed class OpenAddressRelocTable
    {
        private readonly ulong[] _keys;
        private readonly ulong[] _vals;
        private readonly ulong _mask;
        public int Count { get; private set; }

        public OpenAddressRelocTable(int expectedCount)
        {
            long target = Math.Max(4096L, (long)expectedCount * 2L + 1024L);
            long cap = 4096L;
            while (cap < target && cap < (1L << 28))
            {
                cap <<= 1;
            }
            _keys = new ulong[(int)cap];
            _vals = new ulong[(int)cap];
            _mask = (ulong)(cap - 1L);
        }

        private static uint HashKey(ulong key)
        {
            unchecked
            {
                ulong x = key;
                x ^= x >> 33;
                x *= 0xff51afd7ed558ccdUL;
                x ^= x >> 33;
                x *= 0xc4ceb9fe1a85ec53UL;
                x ^= x >> 33;
                return (uint)x;
            }
        }

        public void Set(ulong key, ulong val)
        {
            if (key == 0UL) return;
            uint idx = (uint)(HashKey(key) & _mask);
            int maxProbes = _keys.Length;
            for (int p = 0; p < maxProbes; p++)
            {
                ulong cur = _keys[idx];
                if (cur == 0UL)
                {
                    _keys[idx] = key;
                    _vals[idx] = val;
                    Count++;
                    return;
                }
                if (cur == key)
                {
                    _vals[idx] = val;
                    return;
                }
                idx = (uint)((idx + 1U) & _mask);
            }
        }

        public bool TryGet(ulong key, out ulong val)
        {
            if (key == 0UL)
            {
                val = 0UL;
                return false;
            }
            uint idx = (uint)(HashKey(key) & _mask);
            int maxProbes = _keys.Length;
            for (int p = 0; p < maxProbes; p++)
            {
                ulong cur = _keys[idx];
                if (cur == 0UL)
                {
                    val = 0UL;
                    return false;
                }
                if (cur == key)
                {
                    val = _vals[idx];
                    return true;
                }
                idx = (uint)((idx + 1U) & _mask);
            }
            val = 0UL;
            return false;
        }

        public IEnumerable<KeyValuePair<ulong, ulong>> EnumerateAll()
        {
            for (int i = 0; i < _keys.Length; i++)
            {
                if (_keys[i] != 0UL)
                {
                    yield return new KeyValuePair<ulong, ulong>(_keys[i], _vals[i]);
                }
            }
        }
    }

    public sealed class UeElfImage
    {
        public string FilePath { get; private set; }
        public byte[] Data { get; private set; }
        public ulong TextStart { get; private set; }
        public ulong TextEnd { get; private set; }
        public ulong RodataStart { get; private set; }
        public ulong RodataEnd { get; private set; }
        public byte StringXorKey { get; set; }
        public List<ElfSegment> LoadSegments { get; private set; }
        public Dictionary<string, ElfSection> Sections { get; private set; }
        public OpenAddressRelocTable Relocs { get; private set; }

        public UeElfImage(string filePath)
        {
            FilePath = filePath;
            LoadSegments = new List<ElfSegment>();
            Sections = new Dictionary<string, ElfSection>(StringComparer.Ordinal);
            StringXorKey = 0x4F;
            Data = File.ReadAllBytes(filePath);
            ParseElfHeaders();
            ParseRelocations();
            DetectXorKey();
        }

        private void ParseElfHeaders()
        {
            if (Data.Length < 64)
            {
                throw new InvalidDataException("File too small to be ELF64.");
            }
            if (Data[0] != 0x7F || Data[1] != (byte)'E' || Data[2] != (byte)'L' || Data[3] != (byte)'F')
            {
                throw new InvalidDataException("Invalid ELF magic header.");
            }
            if (Data[4] != 2 || Data[5] != 1)
            {
                throw new InvalidDataException("Expected 64-bit little-endian ELF.");
            }
            ushort machine = ReadU16Raw(0x12);
            if (machine != 0x00B7)
            {
                throw new InvalidDataException(string.Format("Expected EM_AARCH64 (0xB7), got 0x{0:X}.", machine));
            }

            ulong phOff = ReadU64Raw(0x20);
            ulong shOff = ReadU64Raw(0x28);
            ushort phEntSize = ReadU16Raw(0x36);
            ushort phNum = ReadU16Raw(0x38);
            ushort shEntSize = ReadU16Raw(0x3A);
            ushort shNum = ReadU16Raw(0x3C);
            ushort shStrNdx = ReadU16Raw(0x3E);

            for (int i = 0; i < phNum; i++)
            {
                ulong off = phOff + (ulong)i * phEntSize;
                if (off + 56UL > (ulong)Data.Length) break;
                uint pType = ReadU32Raw((int)off);
                if (pType != 1U) continue;
                ulong pFilesz = ReadU64Raw((int)(off + 0x20));
                if (pFilesz == 0UL) continue;
                LoadSegments.Add(new ElfSegment
                {
                    Flags = ReadU32Raw((int)(off + 0x04)),
                    FileOffset = ReadU64Raw((int)(off + 0x08)),
                    VirtualAddress = ReadU64Raw((int)(off + 0x10)),
                    FileSize = pFilesz,
                    MemSize = ReadU64Raw((int)(off + 0x28))
                });
            }
            LoadSegments.Sort(delegate(ElfSegment a, ElfSegment b)
            {
                return a.VirtualAddress.CompareTo(b.VirtualAddress);
            });

            if (shOff > 0 && shNum > 0 && shStrNdx < shNum)
            {
                ulong shStrHdr = shOff + (ulong)shStrNdx * shEntSize;
                ulong shStrOff = ReadU64Raw((int)(shStrHdr + 0x18));
                ulong shStrSize = ReadU64Raw((int)(shStrHdr + 0x20));

                for (int i = 0; i < shNum; i++)
                {
                    ulong off = shOff + (ulong)i * shEntSize;
                    if (off + 64UL > (ulong)Data.Length) break;
                    uint shName = ReadU32Raw((int)off);
                    string sname = ReadCStringRaw((int)(shStrOff + shName), (int)(shStrOff + shStrSize));
                    ElfSection sec = new ElfSection
                    {
                        Name = sname,
                        Type = ReadU32Raw((int)(off + 0x04)),
                        VirtualAddress = ReadU64Raw((int)(off + 0x10)),
                        FileOffset = ReadU64Raw((int)(off + 0x18)),
                        Size = ReadU64Raw((int)(off + 0x20)),
                        EntrySize = ReadU64Raw((int)(off + 0x38))
                    };
                    if (!string.IsNullOrEmpty(sname) && !Sections.ContainsKey(sname))
                    {
                        Sections[sname] = sec;
                    }
                }
            }

            ElfSection txt;
            if (Sections.TryGetValue(".text", out txt))
            {
                TextStart = txt.VirtualAddress;
                TextEnd = txt.VirtualAddress + txt.Size;
            }
            else if (LoadSegments.Count > 0)
            {
                TextStart = LoadSegments[0].VirtualAddress;
                TextEnd = LoadSegments[0].VirtualAddress + LoadSegments[0].FileSize;
            }

            ElfSection ro;
            if (Sections.TryGetValue(".rodata", out ro))
            {
                RodataStart = ro.VirtualAddress;
                RodataEnd = ro.VirtualAddress + ro.Size;
            }
            else if (LoadSegments.Count > 0)
            {
                RodataStart = LoadSegments[0].VirtualAddress;
                RodataEnd = TextStart;
            }
        }

        private void ParseRelocations()
        {
            ElfSection relaDyn;
            if (Sections.TryGetValue(".rela.dyn", out relaDyn) && relaDyn.Size >= 4)
            {
                int start = (int)relaDyn.FileOffset;
                int size = (int)relaDyn.Size;
                if (start + 4 <= Data.Length &&
                    Data[start] == (byte)'A' && Data[start + 1] == (byte)'P' &&
                    Data[start + 2] == (byte)'S' && Data[start + 3] == (byte)'2')
                {
                    DecodeAps2Relocs(start, size);
                    return;
                }
            }

            int totalRela = 0;
            foreach (ElfSection sec in Sections.Values)
            {
                if (sec.Type == 4U && sec.EntrySize >= 24UL)
                {
                    totalRela += (int)(sec.Size / sec.EntrySize);
                }
            }
            Relocs = new OpenAddressRelocTable(Math.Max(4096, totalRela));
            foreach (ElfSection sec in Sections.Values)
            {
                if (sec.Type != 4U || sec.EntrySize < 24UL) continue;
                ulong count = sec.Size / sec.EntrySize;
                for (ulong i = 0; i < count; i++)
                {
                    int entryOff = (int)(sec.FileOffset + i * sec.EntrySize);
                    if (entryOff + 24 > Data.Length) break;
                    ulong rOffset = ReadU64Raw(entryOff);
                    ulong rInfo = ReadU64Raw(entryOff + 8);
                    ulong rAddend = ReadU64Raw(entryOff + 16);
                    uint rType = (uint)(rInfo & 0xFFFFFFFFUL);
                    if (rType == 1027U) // R_AARCH64_RELATIVE
                    {
                        Relocs.Set(rOffset, rAddend);
                    }
                }
            }
        }

        private void DecodeAps2Relocs(int start, int size)
        {
            int pos = start + 4;
            int end = Math.Min(Data.Length, start + size);
            long numRelocsLong = ReadSleb128(ref pos, end);
            long offsetInitLong = ReadSleb128(ref pos, end);
            int expected = (numRelocsLong > 0 && numRelocsLong < 80000000L) ? (int)numRelocsLong : 4096;
            Relocs = new OpenAddressRelocTable(expected);

            const ulong flagGroupedByInfo = 1UL;
            const ulong flagGroupedByOffsetDelta = 2UL;
            const ulong flagGroupedByAddend = 4UL;
            const ulong flagHasAddend = 8UL;

            ulong relocOffset = unchecked((ulong)offsetInitLong);
            ulong addend = 0UL;
            long remaining = numRelocsLong;

            while (remaining > 0 && pos < end)
            {
                ulong groupSize = unchecked((ulong)ReadSleb128(ref pos, end));
                ulong groupFlags = unchecked((ulong)ReadSleb128(ref pos, end));
                ulong groupOffsetDelta = (groupFlags & flagGroupedByOffsetDelta) != 0
                    ? unchecked((ulong)ReadSleb128(ref pos, end))
                    : 0UL;
                ulong groupInfo = (groupFlags & flagGroupedByInfo) != 0
                    ? unchecked((ulong)ReadSleb128(ref pos, end))
                    : 0UL;
                if ((groupFlags & flagGroupedByAddend) != 0 && (groupFlags & flagHasAddend) != 0)
                {
                    addend = unchecked(addend + (ulong)ReadSleb128(ref pos, end));
                }
                else if ((groupFlags & flagHasAddend) == 0)
                {
                    addend = 0UL;
                }

                for (ulong g = 0; g < groupSize && remaining > 0; g++)
                {
                    if ((groupFlags & flagGroupedByOffsetDelta) != 0)
                    {
                        relocOffset = unchecked(relocOffset + groupOffsetDelta);
                    }
                    else
                    {
                        relocOffset = unchecked(relocOffset + (ulong)ReadSleb128(ref pos, end));
                    }

                    ulong rInfo = (groupFlags & flagGroupedByInfo) != 0
                        ? groupInfo
                        : unchecked((ulong)ReadSleb128(ref pos, end));

                    if ((groupFlags & flagGroupedByAddend) == 0 && (groupFlags & flagHasAddend) != 0)
                    {
                        addend = unchecked(addend + (ulong)ReadSleb128(ref pos, end));
                    }

                    uint rType = (uint)(rInfo & 0xFFFFFFFFUL);
                    if (rType == 1027U) // R_AARCH64_RELATIVE
                    {
                        Relocs.Set(relocOffset, addend);
                    }
                    remaining--;
                }
            }
        }

        private long ReadSleb128(ref int pos, int end)
        {
            ulong result = 0UL;
            int shift = 0;
            byte b = 0;
            while (pos < end)
            {
                b = Data[pos++];
                result |= (ulong)(b & 0x7F) << shift;
                shift += 7;
                if ((b & 0x80) == 0) break;
                if (shift >= 70) break;
            }
            if ((b & 0x40) != 0 && shift < 64)
            {
                result |= (~0UL) << shift;
            }
            return unchecked((long)result);
        }

        private void DetectXorKey()
        {
            if (FindScriptCoreUObject(0x4F) != 0UL)
            {
                StringXorKey = 0x4F;
                return;
            }
            if (FindScriptCoreUObject(0x00) != 0UL)
            {
                StringXorKey = 0x00;
                return;
            }
            for (int k = 1; k <= 255; k++)
            {
                if (k == 0x4F) continue;
                if (FindScriptCoreUObject((byte)k) != 0UL)
                {
                    StringXorKey = (byte)k;
                    return;
                }
            }
            StringXorKey = 0x4F;
        }

        public ulong FindScriptCoreUObject(byte key)
        {
            int roStart = VaToFileOffset(RodataStart);
            int roEnd = VaToFileOffset(RodataEnd);
            if (roStart < 0 || roEnd <= roStart) return 0UL;
            byte[] pat = Encoding.ASCII.GetBytes("\0/Script/CoreUObject\0");
            for (int i = 0; i < pat.Length; i++) pat[i] ^= key;
            int idx = IndexOfBytes(Data, roStart, roEnd, pat);
            if (idx < 0) return 0UL;
            return RodataStart + (ulong)(idx - roStart) + 1UL;
        }

        public int VaToFileOffset(ulong va)
        {
            for (int i = 0; i < LoadSegments.Count; i++)
            {
                ElfSegment s = LoadSegments[i];
                if (va >= s.VirtualAddress && va < s.VirtualAddress + s.FileSize)
                {
                    return (int)(s.FileOffset + (va - s.VirtualAddress));
                }
            }
            return -1;
        }

        public bool IsCodeVa(ulong va)
        {
            return va >= TextStart && va + 4UL <= TextEnd;
        }

        public bool IsRodataVa(ulong va)
        {
            return va >= RodataStart && va < RodataEnd;
        }

        public ushort ReadU16Raw(int off)
        {
            if (off < 0 || off + 2 > Data.Length) return 0;
            return (ushort)(Data[off] | (Data[off + 1] << 8));
        }

        public uint ReadU32Raw(int off)
        {
            if (off < 0 || off + 4 > Data.Length) return 0U;
            return (uint)(Data[off]
                | (Data[off + 1] << 8)
                | (Data[off + 2] << 16)
                | (Data[off + 3] << 24));
        }

        public ulong ReadU64Raw(int off)
        {
            if (off < 0 || off + 8 > Data.Length) return 0UL;
            uint lo = ReadU32Raw(off);
            uint hi = ReadU32Raw(off + 4);
            return ((ulong)hi << 32) | lo;
        }

        public bool TryReadU32Va(ulong va, out uint value)
        {
            int fo = VaToFileOffset(va);
            if (fo < 0 || fo + 4 > Data.Length)
            {
                value = 0U;
                return false;
            }
            value = ReadU32Raw(fo);
            return true;
        }

        public uint ReadU32Va(ulong va)
        {
            uint v;
            return TryReadU32Va(va, out v) ? v : 0U;
        }

        public bool TryReadQwordVa(ulong va, out ulong value, out bool isReloc)
        {
            if (Relocs.TryGet(va, out value))
            {
                isReloc = true;
                return true;
            }
            isReloc = false;
            int fo = VaToFileOffset(va);
            if (fo < 0 || fo + 8 > Data.Length)
            {
                value = 0UL;
                return false;
            }
            value = ReadU64Raw(fo);
            return true;
        }

        public ulong ReadRelocVa(ulong va)
        {
            ulong val;
            bool rel;
            if (TryReadQwordVa(va, out val, out rel) && rel) return val;
            return 0UL;
        }

        public string ReadUtf8Xor(ulong va)
        {
            if (!IsRodataVa(va)) return null;
            int fo = VaToFileOffset(va);
            if (fo < 0 || fo >= Data.Length) return null;
            int max = Math.Min(Data.Length, fo + 512);
            byte key = StringXorKey;
            byte[] buf = new byte[512];
            int len = 0;
            for (int p = fo; p < max; p++)
            {
                byte c = (byte)(Data[p] ^ key);
                if (c == 0) break;
                buf[len++] = c;
            }
            if (len == 0) return "";
            for (int i = 0; i < len; i++)
            {
                byte c = buf[i];
                if (c < 0x20 || c >= 0x7F)
                {
                    return null;
                }
            }
            return Encoding.ASCII.GetString(buf, 0, len);
        }

        public string ReadUtf16Xor(ulong va)
        {
            if (!IsRodataVa(va)) return null;
            int fo = VaToFileOffset(va);
            if (fo < 0 || fo + 2 > Data.Length) return null;
            int max = Math.Min(Data.Length - 1, fo + 512);
            byte key = StringXorKey;
            StringBuilder sb = new StringBuilder(64);
            for (int p = fo; p < max; p += 2)
            {
                byte b0 = (byte)(Data[p] ^ key);
                byte b1 = (byte)(Data[p + 1] ^ key);
                ushort ch = (ushort)(b0 | (b1 << 8));
                if (ch == 0) break;
                if (ch < 0x20 || ch >= 0x7F) return null;
                sb.Append((char)ch);
            }
            return sb.Length > 0 ? sb.ToString() : null;
        }

        public List<KeyValuePair<ulong, string>> FindScriptPackageStrings()
        {
            List<KeyValuePair<ulong, string>> list = new List<KeyValuePair<ulong, string>>();
            int roStart = VaToFileOffset(RodataStart);
            int roEnd = VaToFileOffset(RodataEnd);
            if (roStart < 0 || roEnd <= roStart) return list;
            byte key = StringXorKey;
            byte[] pat = Encoding.ASCII.GetBytes("\0/Script/");
            for (int i = 0; i < pat.Length; i++) pat[i] ^= key;

            int pos = roStart;
            while (pos < roEnd)
            {
                int idx = IndexOfBytes(Data, pos, roEnd, pat);
                if (idx < 0) break;
                pos = idx + 1;
                int strOff = idx + 1;
                ulong va = RodataStart + (ulong)(strOff - roStart);
                string s = ReadUtf8Xor(va);
                if (!string.IsNullOrEmpty(s) && s.StartsWith("/Script/", StringComparison.Ordinal) && s.Length > 8)
                {
                    bool valid = true;
                    for (int c = 8; c < s.Length; c++)
                    {
                        char ch = s[c];
                        if (!((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9') || ch == '_' || ch == '/'))
                        {
                            valid = false;
                            break;
                        }
                    }
                    if (valid)
                    {
                        list.Add(new KeyValuePair<ulong, string>(va, s));
                    }
                }
            }
            return list;
        }

        private string ReadCStringRaw(int start, int limit)
        {
            if (start < 0 || start >= Data.Length) return "";
            int end = Math.Min(limit, Data.Length);
            int cur = start;
            while (cur < end && Data[cur] != 0) cur++;
            return Encoding.ASCII.GetString(Data, start, cur - start);
        }

        private static int IndexOfBytes(byte[] haystack, int start, int end, byte[] needle)
        {
            int nLen = needle.Length;
            int limit = end - nLen;
            byte b0 = needle[0];
            for (int i = start; i <= limit; i++)
            {
                if (haystack[i] != b0) continue;
                bool match = true;
                for (int j = 1; j < nLen; j++)
                {
                    if (haystack[i + j] != needle[j])
                    {
                        match = false;
                        break;
                    }
                }
                if (match) return i;
            }
            return -1;
        }
    }
}
