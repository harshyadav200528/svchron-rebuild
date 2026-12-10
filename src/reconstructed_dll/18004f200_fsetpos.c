/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/18004f200_fsetpos.c
 * Original address:     0x18004f200
 * Original function:    fsetpos
 * Decompiled size:      484 bytes, 25 lines
 * Classification:       named-C-stdlib
 * Standard facility:    std::fsetpos
 * Fidelity:             faithful
 * Notes:                Standard C function int fsetpos(std::FILE*, const std::fpos_t*). Clean version delegates to the C standard library.
 * Decompiled signature: int __cdecl fsetpos(FILE *_File,fpos_t *_Pos)
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */
/* Plain C file: fsetpos is a C standard library function. */
#include <string.h>
#include <stdio.h>
#include <wchar.h>
#include <math.h>
/* The clean implementation is the C standard library itself. */
/* This translation unit exists only to preserve the original */
/* Ghidra file name in the rebuild; do not link it alongside */
/* the C library's own fsetpos — the toolchain supplies it. */
