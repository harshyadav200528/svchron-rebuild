/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/14000b1f0_FUN_14000b1f0.c
 * Original address:     0x14000b1f0
 * Original function:    FUN_14000b1f0
 * Decompiled size:      5527 bytes, 114 lines
 * Classification:       known-standard
 * Standard facility:    wcslen / std::char_traits<wchar_t>::length — length of a NUL-terminated wchar_t string
 * Fidelity:             faithful
 * Notes:                Optimised wcslen in the original (alignment + 8-wide scan). Clean version delegates to std::wcslen; same result, same contract.
 * Decompiled signature: ulonglong FUN_14000b1f0(undefined1 (*param_1) [32])
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <cwchar>
#include <cstddef>

namespace svchron::rebuild::f14000b1f0 {

// wcslen — length of a NUL-terminated wchar_t string.
inline std::size_t wide_strlen(const wchar_t* s) {
    return std::wcslen(s);
}

}  // namespace svchron::rebuild::f14000b1f0
