/*
 * Original Ghidra file: Decompiled/Original_EXE/Functions/140003750___security_check_cookie.c
 * Original address:     0x140003750
 * Original function:    __security_check_cookie
 * Decompiled size:      311 bytes, 16 lines
 * Classification:       known-standard
 * Standard facility:    __security_check_cookie — MSVC stack-cookie check (compiler-generated)
 * Fidelity:             toolchain
 * Notes:                Compiler-generated. In a normal MSVC build this is supplied by the toolchain; the clean version here is a documented no-op check on non-MSVC platforms.
 * Decompiled signature: void __cdecl __security_check_cookie(uintptr_t _StackCookie)
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */

#include <cstdint>
#include <exception>

namespace svchron::rebuild::f140003750 {

// __security_check_cookie — compiler-generated stack-cookie check.
// Supplied by MSVC in a normal build. On other toolchains there is
// no MSVC cookie to check; this is a documented no-op equivalent.
// Do not rely on it as a security control outside MSVC.
inline void check_security_cookie(std::uintptr_t cookie, std::uintptr_t expected) {
    if (cookie != expected) {
        // MSVC would call __report_gsfailure / terminate here.
        // On this platform, fail closed.
        std::terminate();
    }
}

}  // namespace svchron::rebuild::f140003750
