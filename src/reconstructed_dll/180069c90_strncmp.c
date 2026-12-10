/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/180069c90_strncmp.c
 * Original address:     0x180069c90
 * Original function:    strncmp
 * Decompiled size:      1244 bytes, 45 lines
 * Classification:       named-C-stdlib
 * Standard facility:    std::strncmp
 * Fidelity:             faithful
 * Notes:                Standard C function int strncmp(const char*, const char*, size_t). Clean version delegates to the C standard library.
 * Decompiled signature: int __cdecl strncmp(char *_Str1,char *_Str2,size_t _MaxCount)
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */
/* Plain C file: strncmp is a C standard library function. */
#include <string.h>
#include <stdio.h>
#include <wchar.h>
#include <math.h>
/* The clean implementation is the C standard library itself. */
/* This translation unit exists only to preserve the original */
/* Ghidra file name in the rebuild; do not link it alongside */
/* the C library's own strncmp — the toolchain supplies it. */
