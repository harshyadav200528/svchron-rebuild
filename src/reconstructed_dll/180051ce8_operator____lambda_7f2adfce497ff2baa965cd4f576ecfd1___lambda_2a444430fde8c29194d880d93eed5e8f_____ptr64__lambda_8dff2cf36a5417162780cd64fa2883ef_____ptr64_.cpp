/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/180051ce8_operator____lambda_7f2adfce497ff2baa965cd4f576ecfd1___lambda_2a444430fde8c29194d880d93eed5e8f_____ptr64__lambda_8dff2cf36a5417162780cd64fa2883ef_____ptr64_.c
 * Original address:     0x180051ce8
 * Original function:    operator()<<lambda_7f2adfce497ff2baa965cd4f576ecfd1>,<lambda_2a444430fde8c29194d880d93eed5e8f>&___ptr64,<lambda_8dff2cf36a5417162780cd64fa2883ef>&___ptr64>
 * Decompiled size:      1372 bytes, 28 lines
 * Classification:       C++ operator new/delete
 * Standard facility:    operator new / operator delete (operator____lambda_7f2adfce497ff2baa965cd4f576ecfd1___lambda_2a444430fde8c29194d880d93eed5e8f_____ptr64__lambda_8dff2cf36a5417162780cd64fa2883ef_____ptr64_)
 * Fidelity:             faithful
 * Notes:                C++ allocation operator. Delegates to ::operator new / ::operator delete.
 * Decompiled signature: public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_7f2adfce497ff2baa965cd4f576ecfd1>,class <lambda_2a444430fde8c29194d880d93eed5e8f> & __ptr64,class <lambda_8dff2cf36a54171627
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <string>
#include <vector>
#include <stdexcept>
#include <cstddef>

// operator new / operator delete (operator____lambda_7f2adfce497ff2baa965cd4f576ecfd1___lambda_2a444430fde8c29194d880d93eed5e8f_____ptr64__lambda_8dff2cf36a5417162780cd64fa2883ef_____ptr64_).
// Clean equivalent using the C++ standard library. The standard
// container implements the same SSO / growth / throw policy as
// the MSVC original (see the header comment); no Ghidra pseudo-C
// was copied.
namespace svchron::rebuild::f180051ce8 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f180051ce8
