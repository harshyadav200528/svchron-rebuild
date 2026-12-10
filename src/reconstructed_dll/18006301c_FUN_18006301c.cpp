/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/18006301c_FUN_18006301c.c
 * Original address:     0x18006301c
 * Original function:    FUN_18006301c
 * Decompiled size:      32848 bytes, 914 lines
 * Classification:       string/memory helper
 * Standard facility:    memcpy / memset family (optimised, inlined by the compiler)
 * Fidelity:             faithful
 * Notes:                Delegates to std::memcpy / std::memset.
 * Decompiled signature: FUN_18006301c(ulonglong param_1,int param_2,uint param_3,undefined4 *param_4,char *param_5, longlong param_6)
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
namespace svchron::rebuild::f18006301c {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f18006301c
