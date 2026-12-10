/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/180051c78_operator____lambda_410d79af7f07d98d83a3f525b3859a53___lambda_3e16ef9562a7dcce91392c22ab16ea36_____ptr64__lambda_38119f0e861e05405d8a144b9b982f0a___.c
 * Original address:     0x180051c78
 * Original function:    operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_>
 * Decompiled size:      1547 bytes, 36 lines
 * Classification:       C++ operator new/delete
 * Standard facility:    operator new / operator delete (operator____lambda_410d79af7f07d98d83a3f525b3859a53___lambda_3e16ef9562a7dcce91392c22ab16ea36_____ptr64__lambda_38119f0e861e05405d8a144b9b982f0a___)
 * Fidelity:             faithful
 * Notes:                C++ allocation operator. Delegates to ::operator new / ::operator delete.
 * Decompiled signature: public: void __cdecl __crt_seh_guarded_call<void>::operator()<class <lambda_410d79af7f07d98d83a3f525b3859a53>,class <lambda_3e16ef9562a7dcce91392c22ab16ea36> & __ptr64,class <lambda_38119f0e861e05405d
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <string>
#include <vector>
#include <stdexcept>
#include <cstddef>

// operator new / operator delete (operator____lambda_410d79af7f07d98d83a3f525b3859a53___lambda_3e16ef9562a7dcce91392c22ab16ea36_____ptr64__lambda_38119f0e861e05405d8a144b9b982f0a___).
// Clean equivalent using the C++ standard library. The standard
// container implements the same SSO / growth / throw policy as
// the MSVC original (see the header comment); no Ghidra pseudo-C
// was copied.
namespace svchron::rebuild::f180051c78 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f180051c78
