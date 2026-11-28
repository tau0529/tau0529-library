#pragma once
#include "../base.hpp"

/// @brief ミラーラビンの素数判定
/// @return 素数なら true
/// @note O(log n)
/// @see https://judge.yosupo.jp/submission/412833
/// @see https://drken1215.hatenablog.com/entry/2023/05/23/233000
bool is_prime(int64_t n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    int64_t d = n - 1;
    int s = 0;
    while (!(d & 1)) {
        d >>= 1;
        ++s;
    }
    const int64_t *A;
    static constexpr int64_t A1[] = {2, 7, 61};
    static constexpr int64_t A2[] = {2, 325, 9375, 28178, 450775, 9780504, 1795265022};
    int k;
    if (n < 4759123141LL) A = A1, k = 3;
    else A = A2, k = 7;
    for (int i = 0; i < k; i++) {
        int64_t a = A[i];
        if (n <= a) return true;
        int64_t b = d, t, x = 1;
        while (b > 0) {
            if (b & 1) x = (__int128_t)x * a % n;
            a = (__int128_t)a * a % n;
            b >>= 1;
        }
        if (x == 1) continue;
        for (t = 0; t < s; ++t) {
            if (x == n - 1) break;
            x = (__int128_t)x * x % n;
        }
        if (t == s) return false;
    }
    return true;
}
