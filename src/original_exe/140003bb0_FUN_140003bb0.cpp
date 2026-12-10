/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/140003bb0_FUN_140003bb0.c
 * Original address:     0x140003bb0
 * Original function:    FUN_140003bb0
 * Decompiled size:      406 bytes, 21 lines
 * Classification:       known-standard
 * Standard facility:    operator delete (MSVC) — free memory allocated by operator new
 * Fidelity:             faithful
 * Notes:                Delegates to std::free / ::operator delete. The aligned-large-allocation path in the original is handled by the matching aligned allocator in the wstring code.
 * Decompiled signature: void FUN_140003bb0(LPVOID param_1)
 * EXCLUDED-FILE REFERENCES:
 *   - called by excluded Original_EXE/Functions/140001540_FUN_140001540.c (0x140001540) — the excluded caller is NOT implemented here
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <cstdlib>

namespace svchron::rebuild::f140003bb0 {

// operator delete — free memory allocated by operator new.
inline void deallocate(void* p) noexcept { std::free(p); }

}  // namespace svchron::rebuild::f140003bb0
