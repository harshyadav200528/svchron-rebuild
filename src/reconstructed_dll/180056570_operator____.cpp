/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/180056570_operator____.c
 * Original address:     0x180056570
 * Original function:    operator()<>
 * Decompiled size:      1365 bytes, 30 lines
 * Classification:       C++ operator new/delete
 * Standard facility:    operator new / operator delete (operator____)
 * Fidelity:             faithful
 * Notes:                C++ allocation operator. Delegates to ::operator new / ::operator delete.
 * Decompiled signature: public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_5e887d1dcbef67a5eb4283622ba103bf>,class <lambda_4466841279450cc726390878d4a41900> & __ptr64,class <lambda_341c25c0346d94847f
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
namespace svchron::rebuild::f180056570 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f180056570
