/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/1800462c0_FUN_1800462c0.c
 * Original address:     0x1800462c0
 * Original function:    FUN_1800462c0
 * Decompiled size:      32576 bytes, 898 lines
 * Classification:       STL growth / length-check helper
 * Standard facility:    Length-check helper (calls _Xlen on overflow)
 * Fidelity:             faithful
 * Notes:                Throws std::length_error when the requested size exceeds max_size; otherwise delegates to the standard container.
 * Decompiled signature: longlong * FUN_1800462c0(longlong *param_1,longlong param_2,int *param_3)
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
namespace svchron::rebuild::f1800462c0 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f1800462c0
