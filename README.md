# SVChron — clean rebuild of the library / CRT layer

## What this is, and what it is not

This project is a **clean, documented rebuild of the library layer only**
from the decompiled SVChron investigation zip
(`SVChron_Investigation_Normalized_0_jf95.zip`).

It is **NOT** the loader / injector. It does not contain, and must not
be used to recreate, the original EXE's loader, the DLL payload, or
any anti-analysis, privilege-escalation, injection, token-sharing,
certificate-installation, or process-exit-hooking behaviour.

## Counts — checked, not estimated

Total files in the original zip: **1,914**

| Group | Count |
|---|---|
| Decompiled `.c` files, Original EXE | 491 |
| Decompiled `.c` files, Reconstructed DLL | 1,397 |
| **Decompiled `.c` files, total** | **1,888** |
| Ghidra project files (`.gpr` / `.rep`, ~35 MB) — not code | 20 |
| `ExportAllFunctions.java`, `Notes/api_matches.csv`, 2× `function_list.txt`, 2× `failed_functions.txt` (both empty) | 6 |
| **Total in zip** | **1,914** |

Of the 1,888 decompiled `.c` files:

| Group | Count |
|---|---|
| **Buildable here** (`src/original_exe/` + `src/reconstructed_dll/`) | **1,878** |
| **Excluded — stubs only, in `excluded/`** | **10** |
| **Total** | **1,888** |

This project, as delivered:

| Item | Count |
|---|---|
| Buildable files in `src/` | 1,878 (488 Original EXE + 1,390 Reconstructed DLL; 1,864 `.cpp` + 14 plain-C `.c`) |
| Excluded reference stubs in `excluded/` | 10 |
| `README.md` | 1 |
| `CMakeLists.txt` | 1 |
| Smoke test `tests/smoke_test.cpp` | 1 |
| Generator `tools/generate_rebuild.py` + `tools/classification_stats.txt` | 2 |

## The 10 excluded files (stubs only)

One stub file each, in `excluded/`, with a comment explaining the
exclusion and **no working code**:

- Original EXE:
  - `140001540_FUN_140001540.cpp` (0x140001540) — main loader
  - `140001290_FUN_140001290.cpp` (0x140001290) — remote-library injection helper
  - `1400011d0_FUN_1400011d0.cpp` (0x1400011d0) — privilege-enabling helper
- Reconstructed DLL:
  - `1800048a0_LaunchBot.cpp` (0x1800048a0) — LaunchBot payload entry
  - `180001ee0_FUN_180001ee0.cpp` (0x180001ee0) — duplicate copy of LaunchBot logic
  - `1800048b0_FUN_1800048b0.cpp` (0x1800048b0) — DLL entry point
  - `1800047f0_FUN_1800047f0.cpp` (0x1800047f0) — LaunchBot thread wrapper
  - `180001610_FUN_180001610.cpp` (0x180001610) — process-exit hook handler
  - `180004010_FUN_180004010.cpp` (0x180004010) — keyboard hook handler
  - `180001660_FUN_180001660.cpp` (0x180001660) — overlay window helper

Verified: no excluded stub contains the injection / privilege /
certificate / exit-hook implementation. See `tools/` verification
notes in the final report (grep check run before delivery).

## Fidelity — honest breakdown of the 1,878 buildable files

Every file in `src/` starts with a header comment giving:
original Ghidra path, original address, original function name,
decompiled size, classification, standard facility, fidelity,
and any reference to the 10 excluded files (calls to them, or
called-by them — 67 buildable files have such a reference, listed
explicitly in their headers; the call itself is **not** implemented).

Classification (from `tools/classification_stats.txt`):

| Classification | Files |
|---|---|
| Unnamed `FUN_` — CRT/STL/library, unidentified | 1,210 |
| Tiny accessor / stub | 413 |
| CRT-internal `_acrt_*` | 64 |
| STL growth / length-check helper | 62 |
| Thunk | 21 |
| C++ operator new/delete | 21 |
| CRT-internal named | 15 |
| Named C stdlib (fflush, fread, wcsncmp, …) | 14 |
| Known standard (wcslen, memcpy, wstring append, …) | 12 |
| std::wstring / std::vector growth helper | 12 |
| Locale / thread-data | 12 |
| Exception / unwind | 8 |
| String / memory helper | 4 |
| Statically-linked library — module loading | 3 |
| Statically-linked library — Winsock | 3 |
| Statically-linked library — Windows Filtering Platform | 2 |
| STL allocation-failure helper | 1 |
| CRT entry | 1 |

Fidelity:

| Fidelity | Files | Meaning |
|---|---|---|
| **faithful** | **123** | Real clean implementation via the C / C++ standard library, same logic and contract as the decompiled function (e.g. `140003070` wstring `operator+`, `14000b1f0` wcslen, `140016540` memcpy, `140003770` operator-new retry, `140001110`/`1400011b0` throws). |
| **toolchain** | **102** | Compiler / CRT-generated helper (security cookie, `_acrt_*`, exception frames, locale, entry). Supplied by the toolchain in a normal build; here a documented thin wrapper / no-op note, not invented logic. |
| **reference-only** | **1,653** | **NOT faithfully rebuilt.** Ghidra gave these functions no name and no symbol, so their exact standard identity cannot be recovered from the decompiled pseudo-C alone. The file is a labelled reference: signature in the header, a safe placeholder that does **not** invent the original behaviour. Replace only after manual symbol / call-graph review. |

**Read this carefully:** by file count this rebuild is mostly
reference files, not 1,878 working reimplementations. That is
unavoidable and honest — the original author did not write 1,878
files either. He wrote a handful of source files; MSVC and Ghidra
exploded the linked CRT / STL / library code into 1,888 per-function
files. The 123 faithful + 102 toolchain files are the part that
can be rebuilt cleanly from the decompilation. The 1,653
reference-only files are preserved, classified, and labelled so
nothing is falsely claimed as rebuilt.

## How to build

Portable subset only — the smoke test:

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build -j
./build/smoke_test
```

Or directly:

```sh
g++ -std=c++17 -Wall -Wextra -o /tmp/smoke_test tests/smoke_test.cpp
/tmp/smoke_test
```

Expected output (verified on Linux, g++ 13.3, C++17):

```
wstring append: PASS (16 chars)
wstring growth past SSO: PASS (36 chars)
wcslen: PASS
memcpy: PASS
vector growth: PASS
malloc / allocate_with_retry: PASS
length_error throw: PASS
ALL SMOKE TESTS PASSED
```

### Why not all 1,878 files are linked

`src/` is a reference layer. Most of its files are CRT / STL
internals that the toolchain already supplies. Linking all of
them together would duplicate CRT symbols. Only the portable
subset in the smoke test is compiled by default. Windows-only
files (WFP, Winsock, CryptoAPI wrappers) are labelled in their
headers and are not part of the Linux target; on MSVC they are
still reference-only unless their standard identity is known.

### Linux vs MSVC notes

- The faithful files use only the C++17 standard library and
  compile on Linux with g++ / clang++.
- MSVC-specific parts (security cookie, `_acrt_*`, exception
  frames, `__acrt_stdio_*`, Windows-only library wrappers) are
  guarded / documented as toolchain-supplied. Do not expect
  them to behave identically outside MSVC — that is stated in
  each such file's header.
- The original was C++ (MSVC, Windows x64). This rebuild is
  C++17, portable where the standard library allows it.

## Layout

```
svchron-rebuild/
  README.md
  CMakeLists.txt
  src/
    original_exe/        488 files (mirrors Decompiled/Original_EXE/Functions/)
    reconstructed_dll/   1,390 files (mirrors Decompiled/Reconstructed_DLL/Functions/)
  excluded/              10 stub files, no working code
  tests/
    smoke_test.cpp
  tools/
    generate_rebuild.py  generator that produced src/ (deterministic, re-runnable)
    classification_stats.txt
```

## Regenerating

The generator needs the extracted decompilation at
`/tmp/svchron/Decompiled/` (re-extract the zip there if `/tmp`
was cleared) and the buildable list at
`~/workspace/your_files/buildable_files_list.txt`:

```sh
python3 tools/generate_rebuild.py
```

It re-writes all 1,878 files in `src/` and
`tools/classification_stats.txt`.

## Do not push yet

This local project is **not** pushed to GitHub. That step was
deliberately left for the user / parent agent to approve
separately.
