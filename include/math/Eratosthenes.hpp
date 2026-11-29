#pragma once
#include "../base.hpp"

/// @brief エラトステネスの篩
/// @return n 以下の値が素数であるか
/// @pre n >= 0
/// @note O(N log log N)
/// @see https://judge.yosupo.jp/submission/412844
/// @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve
vector<bool> eratosthenes(int64_t n) {
    vector<bool> res(n + 1, true);
    res[0] = false;
    if (n >= 1) res[1] = false;
    for (int64_t i = 4; i <= n; i += 2) res[i] = false;
    for (int64_t i = 3; i <= n / i; i += 2) {
        if (!res[i]) continue;
        for (int64_t j = i * i; j <= n; j += i * 2) res[j] = false;
    }
    return res;
}

/// @brief 素数リスト
/// @return n 以下の素数一覧
/// @pre n >= 0
/// @note O(N log log N)
/// @see https://judge.yosupo.jp/submission/412844
/// @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve
vector<int64_t> prime_list(int64_t n) {
    vector<bool> P = eratosthenes(n);
    vector<int64_t> res;
    if (n >= 2) res.push_back(2);
    for (int64_t i = 3; i <= n; i += 2) {
        if (P[i]) res.push_back(i);
    }
    return res;
}