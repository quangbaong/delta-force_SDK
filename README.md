<!-- c:/Users/bannei/Downloads/delta-force_SDK/README.md -->
# Delta Force UE4 Dumper & SDK Explorer

Pure C# (.NET Framework 4.8 / WPF x64) static Unreal Engine 4 ARM64 SDK dumper and interactive SDK browser for Android packages (`.xapk`, `.apks`, `.apk`, `.zip`, `libUE4.so`).

## Structure

- `DeltaForceUeDumper.sln` — Visual Studio solution
- `Source/UeDumper.Core/` — Pure C# ELF64 + `PT_LOAD` + `APS2` relocation decoder, XOR string reader (`0x4F`), `UECodeGen_Private` scanner, AArch64 `StaticClass` / `SetBitFunc` micro-emulators, C++ SDK writer, and `.xapk`/`.apk` extraction workflow
- `Source/DeltaForceUeDumper/` — Dark WPF desktop UI combining the `UE4 Dumper` workflow (drag & drop, progress, telemetry chips, live log) and `SDK Explorer` (packages, classes/structs/enums, fields/functions search, inheritance breadcrumbs, global RVAs)
- `output/DeltaForceUeDumper.exe` & `output/UeDumper.Core.dll` — Compiled Release x64 binaries
- `SDK/` — Generated C++ SDK headers (`SDK.hpp`, `BasicTypes.hpp`, `Offsets.hpp`, `*_structs.hpp`, `*_classes.hpp`, `SDK_Summary.json`) for `com.garena.game.df` v`1.203.37119.4301` (`arm64-v8a`)

## Verified Coverage (`com.garena.game.df` v1.203.37119.4301)

- Packages: `360`
- Enums: `3,732`
- Structs: `9,020`
- Classes: `12,627`
- Functions: `59,265` (`56,062` class-attached)
- Bitfields resolved via `SetBitFunc`: `33,348` (`0` unresolved)
- Layout overlaps: `0`

## Build (.NET Framework 4.8 MSBuild)

```powershell
& "$env:SystemRoot\Microsoft.NET\Framework64\v4.0.30319\MSBuild.exe" DeltaForceUeDumper.sln /t:Rebuild /p:Configuration=Release /p:Platform=x64
```
