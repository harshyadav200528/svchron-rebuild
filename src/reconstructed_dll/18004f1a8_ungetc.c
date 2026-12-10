/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/18004f1a8_ungetc.c
 * Original address:     0x18004f1a8
 * Original function:    ungetc
 * Decompiled size:      572 bytes, 29 lines
 * Classification:       named-C-stdlib
 * Standard facility:    std::ungetc
 * Fidelity:             faithful
 * Notes:                Standard C function int ungetc(int, std::FILE*). Clean version delegates to the C standard library.
 * Decompiled signature: int __cdecl ungetc(int _Ch,FILE *_File)
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */
/* Plain C file: ungetc is a C standard library function. */
#include <string.h>
#include <stdio.h>
#include <wchar.h>
#include <math.h>
/* The clean implementation is the C standard library itself. */
/* This translation unit exists only to preserve the original */
/* Ghidra file name in the rebuild; do not link it alongside */
/* the C library's own ungetc — the toolchain supplies it. */
