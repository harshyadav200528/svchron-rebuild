cmake_minimum_required(VERSION 3.16)
project(svchron-rebuild CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Portable subset only.
#
# src/original_exe/ and src/reconstructed_dll/ contain 1,878 clean
# reference files, one per decompiled Ghidra function. They are NOT
# all compiled into one binary here: most of them are MSVC CRT / STL
# internals that the toolchain already supplies, and linking them
# together would duplicate CRT symbols. They are a reference /
# documentation layer, with the faithful implementations in the
# files named in tests/smoke_test.cpp.
#
# Only the smoke test is built by default. It includes three of the
# generated files directly (wstring append, wcslen, memcpy, and
# the operator-new retry helper) and exercises them on Linux.
add_executable(smoke_test tests/smoke_test.cpp)

# MSVC note: on Windows with MSVC, the same smoke test builds with
#   cmake -B build -G "Visual Studio 17 2022" -A x64
#   cmake --build build --config Release
# Windows-only files in src/ (WFP, Winsock, CryptoAPI wrappers)
# are labelled reference-only / Windows-only in their headers and
# are not part of this target.
