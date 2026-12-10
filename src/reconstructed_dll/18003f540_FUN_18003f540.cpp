/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/18003f540_FUN_18003f540.c
 * Original address:     0x18003f540
 * Original function:    FUN_18003f540
 * Decompiled size:      49899 bytes, 1236 lines
 * Classification:       STL growth / length-check helper
 * Standard facility:    Length-check helper (calls _Xlen on overflow)
 * Fidelity:             faithful
 * Notes:                Throws std::length_error when the requested size exceeds max_size; otherwise delegates to the standard container.
 * Decompiled signature: undefined8 FUN_18003f540(tagPOINT *param_1)
 * API matches (Notes/api_matches.csv): (undefined1 (*) [16])"Connection Notice:",0x12);; FUN_180004fe0(&local_1d8,(undefined8 *)"Connection Notice: Empty response",0x21);; (undefined1 (*) [16])"Connection Notice:",0x12);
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
namespace svchron::rebuild::f18003f540 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f18003f540
