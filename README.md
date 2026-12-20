<p align="center">
  <img src="docs/banner.svg" alt="Roblox Dump version-c1f9d027352b4852" width="100%">
</p>

<p align="center">
  <a href="https://roblox-dump.vercel.app">roblox-dump.vercel.app</a><br>
  <sub>Last updated 20/12/2026 01:06</sub>
</p>

## Output

```text
external/                       <- RPM usage (base + offset)
  offsets/   Offsets.hpp / .cs / .json / OffsetsHex.json / .txt
  fflags/    FFlags.hpp / .cs / .json / FFlagsHex.json / .txt
external/bytecode/              <- bytecode signer (Testing::Profile)
  Bytecode.hpp / .cs / .json
  signature_constant.bin / signature_linear_a.bin / signature_linear_b.bin / signature_quadratic.bin
internal/                       <- injected usage (same offsets + callables)
  offsets/   Offsets.hpp / .cs / .json / OffsetsHex.json / .txt
  fflags/    FFlags.hpp / .cs / .json / FFlagsHex.json / .txt
  functions/ Functions.hpp / .cs / .json   (call RVAs: fire, remote events, task...)
misc/
  Struct.hpp
  Types.json
  report.txt
```

The same files are generated to `dump/version-c1f9d027352b4852/` on every run.

## Repository layout

```text
roblox-dumper/
  external/         offsets + fflags (all formats)
  internal/         offsets + fflags (all formats)
  misc/             Struct.hpp / Types.json / report
  docs/             banner
```
