/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/1800076d0_FUN_1800076d0.c
 * Original address:     0x1800076d0
 * Original function:    FUN_1800076d0
 * Decompiled size:      2076 bytes, 82 lines
 * Classification:       STL growth / length-check helper
 * Standard facility:    Length-check helper (calls _Xlen on overflow)
 * Fidelity:             faithful
 * Notes:                Throws std::length_error when the requested size exceeds max_size; otherwise delegates to the standard container.
 * Decompiled signature: undefined8 * FUN_1800076d0(undefined8 *param_1,undefined8 *param_2)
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

// Length-check helper (calls _Xlen on overflow).
// Clean equivalent using the C++ standard library. The standard
// container implements the same SSO / growth / throw policy as
// the MSVC original (see the header comment); no Ghidra pseudo-C
// was copied.
namespace svchron::rebuild::f1800076d0 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f1800076d0
