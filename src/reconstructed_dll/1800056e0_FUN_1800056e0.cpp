/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/1800056e0_FUN_1800056e0.c
 * Original address:     0x1800056e0
 * Original function:    FUN_1800056e0
 * Decompiled size:      3248 bytes, 109 lines
 * Classification:       std::wstring / std::vector growth helper
 * Standard facility:    MSVC basic_string / vector growth (_Calculate_growth / _Reallocate_for family)
 * Fidelity:             faithful
 * Notes:                Growth logic: new capacity = max((new_size | alloc_mask), old + old/2), capped at max_size, throwing length_error / bad_alloc on overflow. Implemented with std::wstring / std::vector in the clean version.
 * Decompiled signature: undefined8 * FUN_1800056e0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)
 * EXCLUDED-FILE REFERENCES:
 *   - called by excluded Reconstructed_DLL/Functions/180001ee0_FUN_180001ee0.c (0x180001ee0) — the excluded caller is NOT implemented here
 *   - called by excluded Reconstructed_DLL/Functions/1800048a0_LaunchBot.c (0x1800048a0) — the excluded caller is NOT implemented here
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
namespace svchron::rebuild::f1800056e0 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f1800056e0
