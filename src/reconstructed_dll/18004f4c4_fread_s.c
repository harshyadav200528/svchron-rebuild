/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/18004f4c4_fread_s.c
 * Original address:     0x18004f4c4
 * Original function:    fread_s
 * Decompiled size:      803 bytes, 32 lines
 * Classification:       named-C-stdlib
 * Standard facility:    std::fread_s (MSVC secure)
 * Fidelity:             faithful
 * Notes:                Standard C function size_t fread_s(void*, size_t, size_t, size_t, std::FILE*). Clean version delegates to the C standard library.
 * Decompiled signature: size_t __cdecl fread_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File)
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */
/* Plain C file: fread_s is a C standard library function. */
#include <string.h>
#include <stdio.h>
#include <wchar.h>
#include <math.h>
/* The clean implementation is the C standard library itself. */
/* This translation unit exists only to preserve the original */
/* Ghidra file name in the rebuild; do not link it alongside */
/* the C library's own fread_s — the toolchain supplies it. */
