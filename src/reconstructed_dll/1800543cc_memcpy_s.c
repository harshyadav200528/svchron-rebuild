/*
 * Original Ghidra file: Decompiled/Reconstructed_DLL/Functions/1800543cc_memcpy_s.c
 * Original address:     0x1800543cc
 * Original function:    memcpy_s
 * Decompiled size:      955 bytes, 44 lines
 * Classification:       named-C-stdlib
 * Standard facility:    std::memcpy_s (MSVC secure)
 * Fidelity:             faithful
 * Notes:                Standard C function errno_t memcpy_s(void*, size_t, const void*, size_t). Clean version delegates to the C standard library.
 * Decompiled signature: errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)
 * EXCLUDED-FILE REFERENCES: none found in the decompiled body, and no excluded file calls this function.
 *
 * This file is a clean C++17 rewrite. Ghidra pseudo-C was NOT copied
 * verbatim. No Ghidra pseudo-types or compiler-internal globals
 */
/* Plain C file: memcpy_s is a C standard library function. */
#include <string.h>
#include <stdio.h>
#include <wchar.h>
#include <math.h>
/* The clean implementation is the C standard library itself. */
/* This translation unit exists only to preserve the original */
/* Ghidra file name in the rebuild; do not link it alongside */
/* the C library's own memcpy_s — the toolchain supplies it. */
