/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/140003070_FUN_140003070.c
 * Original address:     0x140003070
 * Original function:    FUN_140003070
 * Decompiled size:      3616 bytes, 121 lines
 * Classification:       known-standard
 * Standard facility:    std::wstring operator+(std::wstring&&, const wchar_t*) — MSVC basic_string append + move
 * Fidelity:             faithful
 * Notes:                Append rhs to lhs (SSO cap 7, growth max((new_size|7), cap+cap/2), max_size 0x7ffffffffffffffe), then move lhs to the return value and reset lhs to empty.
 * Decompiled signature: undefined8 * FUN_140003070(undefined8 *param_1,undefined8 *param_2,undefined1 (*param_3) [32])
 * EXCLUDED-FILE REFERENCES:
 *   - called by excluded Original_EXE/Functions/140001540_FUN_140001540.c (0x140001540) — the excluded caller is NOT implemented here
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <string>
#include <stdexcept>
#include <utility>

namespace svchron::rebuild::f140003070 {

// std::wstring operator+(std::wstring&& lhs, const wchar_t* rhs)
// Clean equivalent of the decompiled MSVC function.
// SSO capacity is 7 wchar_t; growth is max((new_size | 7), cap + cap/2);
// max_size is 0x7ffffffffffffffe. std::wstring already implements
// exactly this policy in MSVC, so append + move is the faithful,
// efficient implementation. The manual SSO/growth arithmetic in the
// decompilation is the inlined std::wstring::append, not author code.
inline std::wstring wstring_plus(std::wstring&& lhs, const wchar_t* rhs) {
    if (rhs == nullptr) return std::move(lhs);
    lhs.append(rhs);  // throws length_error / bad_alloc on overflow, as the original did
    return std::move(lhs);
}

}  // namespace svchron::rebuild::f140003070
