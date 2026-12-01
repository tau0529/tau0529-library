#pragma once
#include "../base.hpp"

/// @brief 線形篩
/// @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve
struct LinearSieve {
    vector<int> spf, primes;

    /// @brief 初期化
    /// @param n 事前計算する最大値
    /// @note O(N)
    LinearSieve(int n = 0) {
        init(n);
    }

    /// @brief 初期化
    /// @param n 事前計算する最大値
    /// @note O(N)
    void init(int n) {
        spf.assign(n + 1, 0);
        primes.clear();
        for (int i = 2; i <= n; i++) {
            if (spf[i] == 0) {
                spf[i] = i;
                primes.push_back(i);
            }
            for (int p : primes) {
                if (p > spf[i] || p > n / i) break;
                spf[i * p] = p;
            }
        }
    }

    /// @brief 素数判定
    /// @note O(1)
    bool is_prime(int n) const {
        return n >= 2 && n < (int)spf.size() && spf[n] == n;
    }

    /// @brief n 以下の素数リスト
    /// @pre 0 <= n <= 事前計算した最大値
    /// @note O(π(N))
    vector<int64_t> prime_list(int n) const {
        assert(0 <= n && n < (int)spf.size());
        vector<int64_t> res;
        for (int i = 0; i < (int)primes.size() && primes[i] <= n; i++) {
            res.push_back(primes[i]);
        }
        return res;
    }

    /// @brief 素因数分解
    /// @pre 1 <= n <= 事前計算した最大値
    /// @return 素数と指数の組を返す
    /// @note O(log N)
    vector<pair<int64_t, int64_t>> factorize(int n) const {
        assert(1 <= n && n < (int)spf.size());
        vector<pair<int64_t, int64_t>> res;
        while (n > 1) {
            int p = spf[n], c = 0;
            while (n % p == 0) {
                n /= p;
                c++;
            }
            res.push_back({p, c});
        }
        return res;
    }

    /// @brief 素因数全列挙 (重複あり)
    /// @pre 1 <= n <= 事前計算した最大値
    /// @note O(log N)
    vector<int64_t> factors(int n) const {
        assert(1 <= n && n < (int)spf.size());
        vector<int64_t> res;
        while (n > 1) {
            int p = spf[n];
            res.push_back(p);
            n /= p;
        }
        return res;
    }

    /// @brief 素因数の個数 (重複あり)
    /// @pre 1 <= n <= 事前計算した最大値
    /// @note O(log N)
    int64_t factor_count(int n) const {
        assert(1 <= n && n < (int)spf.size());
        int res = 0;
        while (n > 1) {
            n /= spf[n];
            res++;
        }
        return res;
    }

    /// @brief 約数列挙
    /// @pre 1 <= n <= 事前計算した最大値
    /// @note 約数の個数を d として O(d log d)
    vector<int64_t> divisors(int n) const {
        vector<int64_t> res = {1};
        for (auto [p, c] : factorize(n)) {
            int m = res.size(), x = 1;
            for (int i = 1; i <= c; i++) {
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
    /// @pre 1 <= n <= 事前計算した最大値
    /// @note O(log N)
    int64_t divisor_count(int n) const {
        int64_t res = 1;
        for (auto [p, c] : factorize(n)) res *= c + 1;
        return res;
    }
};