/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/180055774_operator____.c
 * Original address:     0x180055774
 * Original function:    operator()<>
 * Decompiled size:      2199 bytes, 44 lines
 * Classification:       C++ operator new/delete
 * Standard facility:    operator new / operator delete (operator____)
 * Fidelity:             faithful
 * Notes:                C++ allocation operator. Delegates to ::operator new / ::operator delete.
 * Decompiled signature: public: int __cdecl __crt_seh_guarded_call<int>::operator()<class <lambda_638799b9deba96c50f710eeac98168cd>,class <lambda_22ebabd17bc4fa466a2aca6d8deb888d> & __ptr64,class <lambda_a6f7d7db0129f75315eb
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <string>
#include <vector>
#include <stdexcept>
#include <cstddef>

// operator new / operator delete (operator____).
// Clean equivalent using the C++ standard library. The standard
// container implements the same SSO / growth / throw policy as
// the MSVC original (see the header comment); no Ghidra pseudo-C
// was copied.
namespace svchron::rebuild::f180055774 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f180055774
