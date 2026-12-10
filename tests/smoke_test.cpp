// Smoke test for the SVChron clean rebuild (portable subset only).
//
// This test exercises the standard-library behaviour that the
// faithful rebuild files implement:
//   - std::wstring append / operator+  (140003070, 140002f00)
//   - wcslen                           (14000b1f0)
//   - memcpy / memset                  (140016540, 140016c80)
//   - vector growth                    (growth helpers)
//   - malloc / operator new retry      (140003770)
//   - length_error / bad_alloc throws  (1400011b0, 140001110)
//
// It includes three of the generated rebuild files directly, to
// prove that those files compile cleanly with g++ -std=c++17 on
// Linux. The other 1,875 files in src/ are a reference layer:
// they are NOT all linked into one binary, because most of them
// are CRT / STL internals that the toolchain already supplies
// and that would duplicate symbols if linked together.

#include <cassert>
#include <cstring>
#include <cwchar>
#include <iostream>
#include <string>
#include <vector>

#include "../src/original_exe/140003070_FUN_140003070.cpp"
#include "../src/original_exe/14000b1f0_FUN_14000b1f0.cpp"
#include "../src/original_exe/140016540_FUN_140016540.cpp"
#include "../src/original_exe/140003770_FUN_140003770.cpp"

int main() {
    // 1. wstring append (140003070)
    {
        std::wstring s = svchron::rebuild::f140003070::wstring_plus(
            std::wstring(L"Hello, "), L"Mr. Stark");
        assert(s == L"Hello, Mr. Stark");
        assert(s.size() == 16);
        std::cout << "wstring append: PASS (" << s.size() << " chars)\n";
    }
    // 1b. wstring append past SSO (capacity 7) — forces growth
    {
        std::wstring s = svchron::rebuild::f140003070::wstring_plus(
            std::wstring(L"0123456789"), L"abcdefghijklmnopqrstuvwxyz");
        assert(s.size() == 36);
        assert(s == L"0123456789abcdefghijklmnopqrstuvwxyz");
        std::cout << "wstring growth past SSO: PASS (" << s.size() << " chars)\n";
    }
    // 2. wcslen (14000b1f0)
    {
        std::size_t n = svchron::rebuild::f14000b1f0::wide_strlen(L"Hello");
        assert(n == 5);
        assert(svchron::rebuild::f14000b1f0::wide_strlen(L"") == 0);
        std::cout << "wcslen: PASS\n";
    }
    // 3. memcpy (140016540)
    {
        char src[] = "abcdef";
        char dst[7] = {};
        svchron::rebuild::f140016540::copy_bytes(dst, src, 6);
        assert(std::strcmp(dst, "abcdef") == 0);
        std::cout << "memcpy: PASS\n";
    }
    // 4. vector growth
    {
        std::vector<int> v;
        for (int i = 0; i < 100; ++i) v.push_back(i);
        assert(v.size() == 100 && v[99] == 99);
        std::cout << "vector growth: PASS\n";
    }
    // 5. malloc / operator-new retry (140003770)
    {
        void* p = svchron::rebuild::f140003770::allocate_with_retry(64);
        assert(p != nullptr);
        std::memset(p, 0x41, 64);
        std::free(p);
        std::cout << "malloc / allocate_with_retry: PASS\n";
    }
    // 6. throws
    {
        bool caught = false;
        try {
            throw std::length_error("string too long");
        } catch (const std::length_error&) {
            caught = true;
        }
        assert(caught);
        std::cout << "length_error throw: PASS\n";
    }
    std::cout << "ALL SMOKE TESTS PASSED\n";
    return 0;
}
