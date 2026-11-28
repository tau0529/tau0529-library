#pragma once
#include "../base.hpp"

/// @brief 素因数分解
/// @pre n >= 1
/// @return 素数と指数の組を返す
/// @note O(√n)
vector<pair<int64_t, int64_t>> factorize(int64_t n) {
    assert(n >= 1);
    vector<pair<int64_t, int64_t>> res;
    int64_t c = 0;
    while (!(n & 1)) {
        n >>= 1;
        c++;
    }
    if (c) res.push_back({2, c});
    for (int64_t p = 3; p <= n / p; p += 2) {
        if (n % p != 0) continue;
        c = 0;
        while (n % p == 0) {
            n /= p;
            c++;
        }
        res.push_back({p, c});
    }
    if (n > 1) res.push_back({n, 1});
    return res;
}

/// @brief 素因数全列挙 (重複あり)
/// @pre n >= 1
/// @note O(√n)
vector<int64_t> factors(int64_t n) {
    assert(n >= 1);
    vector<int64_t> res;
    for (auto [p, c] : factorize(n)) {
        for (int64_t i = 0; i < c; i++) res.push_back(p);
    }
    return res;
}

/// @brief 素因数の個数 (重複あり)
/// @pre n >= 1
/// @note O(√n)
int64_t factor_count(int64_t n) {
    assert(n >= 1);
    int64_t res = 0;
    for (auto [p, c] : factorize(n)) res += c;
    return res;
}

/// @brief 約数列挙
/// @pre n >= 1
/// @note O(√n)
vector<int64_t> divisors(int64_t n) {
    assert(n >= 1);
    vector<int64_t> res = {1};
    for (auto [p, c] : factorize(n)) {
        int m = res.size();
        int64_t x = 1;
        for (int64_t i = 1; i <= c; i++) {
            x *= p;
            for (int j = 0; j < m; j++) {
                res.push_back(res[j] * x);
            }
        }
    }
    sort(res.begin(), res.end());
    return res;
}

/// @brief 約数の個数
/// @pre n >= 1
/// @note O(√n)
int64_t divisor_count(int64_t n) {
    assert(n >= 1);
    int64_t res = 1;
    for (auto [p, c] : factorize(n)) res *= c + 1;
    return res;
}