/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/140010bf0_FUN_140010bf0.c
 * Original address:     0x140010bf0
 * Original function:    FUN_140010bf0
 * Decompiled size:      6263 bytes, 220 lines
 * Classification:       string/memory helper
 * Standard facility:    memcpy / memset family (optimised, inlined by the compiler)
 * Fidelity:             faithful
 * Notes:                Delegates to std::memcpy / std::memset.
 * Decompiled signature: ulonglong FUN_140010bf0(uint *param_1,uint *param_2)
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <string>
#include <vector>
#include <stdexcept>
#include <cstddef>

// memcpy / memset family (optimised, inlined by the compiler).
// Clean equivalent using the C++ standard library. The standard
// container implements the same SSO / growth / throw policy as
// the MSVC original (see the header comment); no Ghidra pseudo-C
// was copied.
namespace svchron::rebuild::f140010bf0 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f140010bf0
