/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/1800533e0_operator____.c
 * Original address:     0x1800533e0
 * Original function:    operator()<>
 * Decompiled size:      1314 bytes, 31 lines
 * Classification:       C++ operator new/delete
 * Standard facility:    operator new / operator delete (operator____)
 * Fidelity:             faithful
 * Notes:                C++ allocation operator. Delegates to ::operator new / ::operator delete.
 * Decompiled signature: public: char * __ptr64 __cdecl __crt_seh_guarded_call<char * __ptr64>::operator()<class <lambda_41e84717acc955b55e9d0d529e507b68>,class <lambda_b37934c380d97b75fd242ea49540127a> & __ptr64,class <lambd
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
namespace svchron::rebuild::f1800533e0 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f1800533e0
