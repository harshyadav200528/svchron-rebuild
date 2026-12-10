/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/140016540_FUN_140016540.c
 * Original address:     0x140016540
 * Original function:    FUN_140016540
 * Decompiled size:      21121 bytes, 667 lines
 * Classification:       known-standard
 * Standard facility:    memcpy / std::char_traits<char>::copy — copy N bytes
 * Fidelity:             faithful
 * Notes:                Original is an optimised memcpy with a size switch (0..N, word copies). Clean version delegates to std::memcpy; same result for non-overlapping ranges.
 * Decompiled signature: void FUN_140016540(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)
 * EXCLUDED-FILE REFERENCES:
 *   - called by excluded Original_EXE/Functions/140001540_FUN_140001540.c (0x140001540) — the excluded caller is NOT implemented here
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <cstring>
#include <cstddef>

namespace svchron::rebuild::f140016540 {

// memcpy — copy n bytes (non-overlapping, as in the original).
inline void* copy_bytes(void* dest, const void* src, std::size_t n) {
    return std::memcpy(dest, src, n);
}

}  // namespace svchron::rebuild::f140016540
