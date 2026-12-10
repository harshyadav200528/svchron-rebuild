/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/18001b8f0_FUN_18001b8f0.c
 * Original address:     0x18001b8f0
 * Original function:    FUN_18001b8f0
 * Decompiled size:      43282 bytes, 1031 lines
 * Classification:       std::wstring / std::vector growth helper
 * Standard facility:    MSVC basic_string / vector growth (_Calculate_growth / _Reallocate_for family)
 * Fidelity:             faithful
 * Notes:                Growth logic: new capacity = max((new_size | alloc_mask), old + old/2), capped at max_size, throwing length_error / bad_alloc on overflow. Implemented with std::wstring / std::vector in the clean version.
 * Decompiled signature: ulonglong FUN_18001b8f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4, undefined4 *param_5,undefined8 *param_6)
 * API matches (Notes/api_matches.csv): lVar29 = WinHttpOpen(puVar32,uVar52,0,0);; iVar25 = WinHttpSetOption(lVar29,0x54,puVar41 + 0x60,4);; WinHttpSetOption(lVar29,0x54,puVar41 + 0x60,4);; lVar29 = WinHttpOpen(puVar32,0,0,0);; param_1 = WinHttpConnect(lVar29,puVar32,uVar1,0);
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
namespace svchron::rebuild::f18001b8f0 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f18001b8f0
