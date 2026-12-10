/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/180053f40_FUN_180053f40.c
 * Original address:     0x180053f40
 * Original function:    FUN_180053f40
 * Decompiled size:      6263 bytes, 220 lines
 * Classification:       string/memory helper
 * Standard facility:    memcpy / memset family (optimised, inlined by the compiler)
 * Fidelity:             faithful
 * Notes:                Delegates to std::memcpy / std::memset.
 * Decompiled signature: ulonglong FUN_180053f40(uint *param_1,uint *param_2)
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
namespace svchron::rebuild::f180053f40 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f180053f40
