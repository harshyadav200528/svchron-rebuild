/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/140002f00_FUN_140002f00.c
 * Original address:     0x140002f00
 * Original function:    FUN_140002f00
 * Decompiled size:      2260 bytes, 85 lines
 * Classification:       known-standard
 * Standard facility:    std::wstring concatenation — new wstring from lhs + rhs (MSVC basic_string _Reallocate_for / operator+ helper)
 * Fidelity:             faithful
 * Notes:                Build a fresh wstring holding lhs followed by rhs; same SSO/growth rules as 140003070, but the result is a new object, not a move of lhs.
 * Decompiled signature: ulonglong * FUN_140002f00(ulonglong *param_1,undefined8 *param_2,undefined1 (*param_3) [32])
 * EXCLUDED-FILE REFERENCES:
 *   - called by excluded Original_EXE/Functions/140001540_FUN_140001540.c (0x140001540) — the excluded caller is NOT implemented here
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <string>

namespace svchron::rebuild::f140002f00 {

// New wstring holding lhs followed by rhs (the decompiled helper
// builds a fresh string rather than moving lhs, unlike 140003070).
inline std::wstring wstring_concat(const std::wstring& lhs, const wchar_t* rhs) {
    std::wstring out;
    out.reserve(lhs.size() + (rhs ? std::char_traits<wchar_t>::length(rhs) : 0));
    out.append(lhs);
    if (rhs) out.append(rhs);
    return out;
}

}  // namespace svchron::rebuild::f140002f00
