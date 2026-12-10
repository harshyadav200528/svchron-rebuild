/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/140003770_FUN_140003770.c
 * Original address:     0x140003770
 * Original function:    FUN_140003770
 * Decompiled size:      624 bytes, 28 lines
 * Classification:       known-standard
 * Standard facility:    operator new (MSVC) — allocate, retrying via the new-handler
 * Fidelity:             faithful
 * Notes:                Calls _malloc_base, retries through the new-handler while it returns true, throws std::bad_alloc on failure (via _Xbad_alloc, 140001110).
 * Decompiled signature: void FUN_140003770(ulonglong param_1)
 * EXCLUDED-FILE REFERENCES:
 *   - called by excluded Original_EXE/Functions/140001540_FUN_140001540.c (0x140001540) — the excluded caller is NOT implemented here
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <cstdlib>
#include <new>

namespace svchron::rebuild::f140003770 {

// operator new with new-handler retry, as in the MSVC original:
// allocate, and while allocation fails and the new-handler returns
// true, retry; otherwise throw std::bad_alloc.
inline void* allocate_with_retry(std::size_t n) {
    void* p = std::malloc(n == 0 ? 1 : n);
    while (p == nullptr) {
        std::new_handler h = std::get_new_handler();
        if (h == nullptr) throw std::bad_alloc();
        h();
        p = std::malloc(n == 0 ? 1 : n);
    }
    return p;
}

}  // namespace svchron::rebuild::f140003770
