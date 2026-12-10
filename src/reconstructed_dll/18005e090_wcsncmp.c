/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/18005e090_wcsncmp.c
 * Original address:     0x18005e090
 * Original function:    wcsncmp
 * Decompiled size:      481 bytes, 22 lines
 * Classification:       named-C-stdlib
 * Standard facility:    std::wcsncmp
 * Fidelity:             faithful
 * Notes:                Standard C function int wcsncmp(const wchar_t*, const wchar_t*, size_t). Clean version delegates to the C standard library.
 * Decompiled signature: int __cdecl wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */
/* Plain C file: wcsncmp is a C standard library function. */
#include <string.h>
#include <stdio.h>
#include <wchar.h>
#include <math.h>
/* The clean implementation is the C standard library itself. */
/* This translation unit exists only to preserve the original */
/* Ghidra file name in the rebuild; do not link it alongside */
/* the C library's own wcsncmp — the toolchain supplies it. */
