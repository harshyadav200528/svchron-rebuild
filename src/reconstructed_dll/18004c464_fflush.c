/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/18004c464_fflush.c
 * Original address:     0x18004c464
 * Original function:    fflush
 * Decompiled size:      881 bytes, 39 lines
 * Classification:       named-C-stdlib
 * Standard facility:    std::fflush
 * Fidelity:             faithful
 * Notes:                Standard C function int fflush(std::FILE*). Clean version delegates to the C standard library.
 * Decompiled signature: int __cdecl fflush(FILE *_File)
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */
/* Plain C file: fflush is a C standard library function. */
#include <string.h>
#include <stdio.h>
#include <wchar.h>
#include <math.h>
/* The clean implementation is the C standard library itself. */
/* This translation unit exists only to preserve the original */
/* Ghidra file name in the rebuild; do not link it alongside */
/* the C library's own fflush — the toolchain supplies it. */
