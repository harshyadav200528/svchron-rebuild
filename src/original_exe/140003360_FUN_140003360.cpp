/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/140003360_FUN_140003360.c
 * Original address:     0x140003360
 * Original function:    FUN_140003360
 * Decompiled size:      2216 bytes, 80 lines
 * Classification:       std::wstring / std::vector growth helper
 * Standard facility:    MSVC basic_string / vector growth (_Calculate_growth / _Reallocate_for family)
 * Fidelity:             faithful
 * Notes:                Growth logic: new capacity = max((new_size | alloc_mask), old + old/2), capped at max_size, throwing length_error / bad_alloc on overflow. Implemented with std::wstring / std::vector in the clean version.
 * Decompiled signature: undefined8 * FUN_140003360(undefined8 *param_1,undefined1 (*param_2) [32])
 * EXCLUDED-FILE REFERENCES:
 *   - called by excluded Original_EXE/Functions/140001540_FUN_140001540.c (0x140001540) — the excluded caller is NOT implemented here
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
namespace svchron::rebuild::f140003360 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f140003360
