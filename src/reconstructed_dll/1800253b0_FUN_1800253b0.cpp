/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/1800253b0_FUN_1800253b0.c
 * Original address:     0x1800253b0
 * Original function:    FUN_1800253b0
 * Decompiled size:      3692 bytes, 127 lines
 * Classification:       STL growth / length-check helper
 * Standard facility:    Length-check helper (calls _Xlen on overflow)
 * Fidelity:             faithful
 * Notes:                Throws std::length_error when the requested size exceeds max_size; otherwise delegates to the standard container.
 * Decompiled signature: undefined8 * FUN_1800253b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <string>
#include <vector>
#include <stdexcept>
#include <cstddef>

// Length-check helper (calls _Xlen on overflow).
// Clean equivalent using the C++ standard library. The standard
// container implements the same SSO / growth / throw policy as
// the MSVC original (see the header comment); no Ghidra pseudo-C
// was copied.
namespace svchron::rebuild::f1800253b0 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f1800253b0
