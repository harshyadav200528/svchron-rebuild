/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/140016c80_FUN_140016c80.c
 * Original address:     0x140016c80
 * Original function:    FUN_140016c80
 * Decompiled size:      11274 bytes, 413 lines
 * Classification:       known-standard
 * Standard facility:    memset — fill N bytes with a byte value
 * Fidelity:             faithful
 * Notes:                Signature (void*, unsigned char, size_t) in the decompilation. Clean version delegates to std::memset.
 * Decompiled signature: undefined1 (*) [32] FUN_140016c80(undefined1 (*param_1) [32],byte param_2,ulonglong param_3)
 * EXCLUDED-FILE REFERENCES:
 *   - called by excluded Original_EXE/Functions/140001540_FUN_140001540.c (0x140001540) — the excluded caller is NOT implemented here
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <cstring>
#include <cstddef>

namespace svchron::rebuild::f140016c80 {

// memset — fill n bytes with the given byte value.
inline void* fill_bytes(void* dest, int value, std::size_t n) {
    return std::memset(dest, value, n);
}

}  // namespace svchron::rebuild::f140016c80
