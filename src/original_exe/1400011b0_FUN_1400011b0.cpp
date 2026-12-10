/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/1400011b0_FUN_1400011b0.c
 * Original address:     0x1400011b0
 * Original function:    FUN_1400011b0
 * Decompiled size:      182 bytes, 11 lines
 * Classification:       known-standard
 * Standard facility:    std::_Xlen — throw std::length_error ("string too long")
 * Fidelity:             faithful
 * Notes:                Unconditionally throws std::length_error.
 * Decompiled signature: void FUN_1400011b0(void)
 * EXCLUDED-FILE REFERENCES:
 *   - called by excluded Original_EXE/Functions/140001540_FUN_140001540.c (0x140001540) — the excluded caller is NOT implemented here
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <stdexcept>

namespace svchron::rebuild::f1400011b0 {

// std::_Xlen — unconditionally throw std::length_error.
[[noreturn]] inline void throw_length_error() {
    throw std::length_error("string too long");
}

}  // namespace svchron::rebuild::f1400011b0
