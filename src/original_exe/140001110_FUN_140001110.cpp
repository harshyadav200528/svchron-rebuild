/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/140001110_FUN_140001110.c
 * Original address:     0x140001110
 * Original function:    FUN_140001110
 * Decompiled size:      252 bytes, 14 lines
 * Classification:       known-standard
 * Standard facility:    std::_Xbad_alloc — throw std::bad_alloc
 * Fidelity:             faithful
 * Notes:                Unconditionally throws std::bad_alloc (via the CRT exception machinery in the original).
 * Decompiled signature: void FUN_140001110(void)
 * EXCLUDED-FILE REFERENCES:
 *   - called by excluded Original_EXE/Functions/140001540_FUN_140001540.c (0x140001540) — the excluded caller is NOT implemented here
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <new>

namespace svchron::rebuild::f140001110 {

// std::_Xbad_alloc — unconditionally throw std::bad_alloc.
[[noreturn]] inline void throw_bad_alloc() { throw std::bad_alloc(); }

}  // namespace svchron::rebuild::f140001110
