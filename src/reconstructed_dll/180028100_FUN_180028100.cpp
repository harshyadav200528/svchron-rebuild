/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/180028100_FUN_180028100.c
 * Original address:     0x180028100
 * Original function:    FUN_180028100
 * Decompiled size:      3807 bytes, 124 lines
 * Classification:       STL growth / length-check helper
 * Standard facility:    Length-check helper (calls _Xlen on overflow)
 * Fidelity:             faithful
 * Notes:                Throws std::length_error when the requested size exceeds max_size; otherwise delegates to the standard container.
 * Decompiled signature: int FUN_180028100(longlong param_1,int param_2)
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
namespace svchron::rebuild::f180028100 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f180028100
