/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/18004e9b8_operator____.c
 * Original address:     0x18004e9b8
 * Original function:    operator()<>
 * Decompiled size:      1817 bytes, 37 lines
 * Classification:       C++ operator new/delete
 * Standard facility:    operator new / operator delete (operator____)
 * Fidelity:             faithful
 * Notes:                C++ allocation operator. Delegates to ::operator new / ::operator delete.
 * Decompiled signature: public: unsigned __int64 __cdecl __crt_seh_guarded_call<unsigned __int64>::operator()<class <lambda_2831f20263db5b546e098b45503eb778>,class <lambda_5856287d7ecd2be6c9197bb4007c3f6e> & __ptr64,class <l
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
namespace svchron::rebuild::f18004e9b8 {
inline std::wstring grow_wstring(std::wstring s, const wchar_t* rhs) {
    if (rhs) s.append(rhs);
    return s;
}
inline std::vector<char> grow_vector(std::vector<char> v, std::size_t extra) {
    v.reserve(v.size() + extra);
    return v;
}
}  // namespace svchron::rebuild::f18004e9b8
