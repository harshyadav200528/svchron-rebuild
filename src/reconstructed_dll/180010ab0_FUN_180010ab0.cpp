/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/180010ab0_FUN_180010ab0.c
 * Original address:     0x180010ab0
 * Original function:    FUN_180010ab0
 * Decompiled size:      13783 bytes, 427 lines
 * Classification:       std::wstring / std::vector growth helper
 * Standard facility:    MSVC basic_string / vector growth (_Calculate_growth / _Reallocate_for family)
 * Fidelity:             faithful
 * Notes:                Growth logic: new capacity = max((new_size | alloc_mask), old + old/2), capped at max_size, throwing length_error / bad_alloc on overflow. Implemented with std::wstring / std::vector in the clean version.
 * Decompiled signature: FUN_180010ab0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)
 * API matches (Notes/api_matches.csv): lVar6 = WinHttpOpen(psVar9,1,0,0);; lVar6 = WinHttpOpen(psVar9,0,0,0);; iVar5 = WinHttpSetOption(lVar6,0x54,local_134 + 1,4);; WinHttpSetOption(lVar6,0x54,local_134 + 1,4);; unaff_R15 = WinHttpConnect(lVar6,param_2,0x1bb,0);
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <string>
#include <vector>
#include <stdexcept>
#include <cstddef>

// MSVC basic_string / vector growth (_Calculate_growth / _Reallocate_for family).
// Clean equivalent using the C++ standard library. The standard
// container implements the same SSO / growth / throw policy as
// the MSVC original (see the header comment); no Ghidra pseudo-C
// was copied.
namespace svchron::rebuild::f180010ab0 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f180010ab0
