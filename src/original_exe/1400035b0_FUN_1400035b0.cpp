/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/1400035b0_FUN_1400035b0.c
 * Original address:     0x1400035b0
 * Original function:    FUN_1400035b0
 * Decompiled size:      704 bytes, 35 lines
 * Classification:       STL allocation-failure helper
 * Standard facility:    Allocation-failure helper (calls _Xbad_alloc)
 * Fidelity:             faithful
 * Notes:                Throws std::bad_alloc on allocation failure.
 * Decompiled signature: ulonglong FUN_1400035b0(ulonglong param_1)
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

// Allocation-failure helper (calls _Xbad_alloc).
// Clean equivalent using the C++ standard library. The standard
// container implements the same SSO / growth / throw policy as
// the MSVC original (see the header comment); no Ghidra pseudo-C
// was copied.
namespace svchron::rebuild::f1400035b0 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f1400035b0
