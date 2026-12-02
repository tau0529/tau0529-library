---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/math/LinearSieve.test.cpp
    title: verify/math/LinearSieve.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/LinearSieve_factorize.test.cpp
    title: verify/math/LinearSieve_factorize.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/LinearSieve_isprime.test.cpp
    title: verify/math/LinearSieve_isprime.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u7DDA\u5F62\u7BE9"
    links:
    - https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n\
    #line 3 \"include/math/LinearSieve.hpp\"\n\n/// @brief \u7DDA\u5F62\u7BE9\n///\
    \ @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve\nstruct LinearSieve\
    \ {\n    vector<int> spf, primes;\n\n    /// @brief \u521D\u671F\u5316\n    ///\
    \ @param n \u4E8B\u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\u5024\n    /// @note\
    \ O(N)\n    LinearSieve(int n = 0) {\n        init(n);\n    }\n\n    /// @brief\
    \ \u521D\u671F\u5316\n    /// @param n \u4E8B\u524D\u8A08\u7B97\u3059\u308B\u6700\
    \u5927\u5024\n    /// @note O(N)\n    void init(int n) {\n        spf.assign(n\
    \ + 1, 0);\n        primes.clear();\n        for (int i = 2; i <= n; i++) {\n\
    \            if (spf[i] == 0) {\n                spf[i] = i;\n               \
    \ primes.push_back(i);\n            }\n            for (int p : primes) {\n  \
    \              if (p > spf[i] || p > n / i) break;\n                spf[i * p]\
    \ = p;\n            }\n        }\n    }\n\n    /// @brief \u7D20\u6570\u5224\u5B9A\
    \n    /// @note O(1)\n    bool is_prime(int n) const {\n        return n >= 2\
    \ && n < (int)spf.size() && spf[n] == n;\n    }\n\n    /// @brief n \u4EE5\u4E0B\
    \u306E\u7D20\u6570\u30EA\u30B9\u30C8\n    /// @pre 0 <= n <= \u4E8B\u524D\u8A08\
    \u7B97\u3057\u305F\u6700\u5927\u5024\n    /// @note O(\u03C0(N))\n    vector<int64_t>\
    \ prime_list(int n) const {\n        assert(0 <= n && n < (int)spf.size());\n\
    \        vector<int64_t> res;\n        for (int i = 0; i < (int)primes.size()\
    \ && primes[i] <= n; i++) {\n            res.push_back(primes[i]);\n        }\n\
    \        return res;\n    }\n\n    /// @brief \u7D20\u56E0\u6570\u5206\u89E3\n\
    \    /// @pre 1 <= n <= \u4E8B\u524D\u8A08\u7B97\u3057\u305F\u6700\u5927\u5024\
    \n    /// @return \u7D20\u6570\u3068\u6307\u6570\u306E\u7D44\u3092\u8FD4\u3059\
    \n    /// @note O(log N)\n    vector<pair<int64_t, int64_t>> factorize(int n)\
    \ const {\n        assert(1 <= n && n < (int)spf.size());\n        vector<pair<int64_t,\
    \ int64_t>> res;\n        while (n > 1) {\n            int p = spf[n], c = 0;\n\
    \            while (n % p == 0) {\n                n /= p;\n                c++;\n\
    \            }\n            res.push_back({p, c});\n        }\n        return\
    \ res;\n    }\n\n    /// @brief \u7D20\u56E0\u6570\u5168\u5217\u6319 (\u91CD\u8907\
    \u3042\u308A)\n    /// @pre 1 <= n <= \u4E8B\u524D\u8A08\u7B97\u3057\u305F\u6700\
    \u5927\u5024\n    /// @note O(log N)\n    vector<int64_t> factors(int n) const\
    \ {\n        assert(1 <= n && n < (int)spf.size());\n        vector<int64_t> res;\n\
    \        while (n > 1) {\n            int p = spf[n];\n            res.push_back(p);\n\
    \            n /= p;\n        }\n        return res;\n    }\n\n    /// @brief\
    \ \u7D20\u56E0\u6570\u306E\u500B\u6570 (\u91CD\u8907\u3042\u308A)\n    /// @pre\
    \ 1 <= n <= \u4E8B\u524D\u8A08\u7B97\u3057\u305F\u6700\u5927\u5024\n    /// @note\
    \ O(log N)\n    int64_t factor_count(int n) const {\n        assert(1 <= n &&\
    \ n < (int)spf.size());\n        int res = 0;\n        while (n > 1) {\n     \
    \       n /= spf[n];\n            res++;\n        }\n        return res;\n   \
    \ }\n\n    /// @brief \u7D04\u6570\u5217\u6319\n    /// @pre 1 <= n <= \u4E8B\u524D\
    \u8A08\u7B97\u3057\u305F\u6700\u5927\u5024\n    /// @note \u7D04\u6570\u306E\u500B\
    \u6570\u3092 d \u3068\u3057\u3066 O(d log d)\n    vector<int64_t> divisors(int\
    \ n) const {\n        vector<int64_t> res = {1};\n        for (auto [p, c] : factorize(n))\
    \ {\n            int m = res.size(), x = 1;\n            for (int i = 1; i <=\
    \ c; i++) {\n                x *= p;\n                for (int j = 0; j < m; j++)\
    \ {\n                    res.push_back(res[j] * x);\n                }\n     \
    \       }\n        }\n        sort(res.begin(), res.end());\n        return res;\n\
    \    }\n\n    /// @brief \u7D04\u6570\u306E\u500B\u6570\n    /// @pre 1 <= n <=\
    \ \u4E8B\u524D\u8A08\u7B97\u3057\u305F\u6700\u5927\u5024\n    /// @note O(log\
    \ N)\n    int64_t divisor_count(int n) const {\n        int64_t res = 1;\n   \
    \     for (auto [p, c] : factorize(n)) res *= c + 1;\n        return res;\n  \
    \  }\n};\n"
  code: "#pragma once\n#include \"../base.hpp\"\n\n/// @brief \u7DDA\u5F62\u7BE9\n\
    /// @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve\nstruct\
    \ LinearSieve {\n    vector<int> spf, primes;\n\n    /// @brief \u521D\u671F\u5316\
    \n    /// @param n \u4E8B\u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\u5024\n  \
    \  /// @note O(N)\n    LinearSieve(int n = 0) {\n        init(n);\n    }\n\n \
    \   /// @brief \u521D\u671F\u5316\n    /// @param n \u4E8B\u524D\u8A08\u7B97\u3059\
    \u308B\u6700\u5927\u5024\n    /// @note O(N)\n    void init(int n) {\n       \
    \ spf.assign(n + 1, 0);\n        primes.clear();\n        for (int i = 2; i <=\
    \ n; i++) {\n            if (spf[i] == 0) {\n                spf[i] = i;\n   \
    \             primes.push_back(i);\n            }\n            for (int p : primes)\
    \ {\n                if (p > spf[i] || p > n / i) break;\n                spf[i\
    \ * p] = p;\n            }\n        }\n    }\n\n    /// @brief \u7D20\u6570\u5224\
    \u5B9A\n    /// @note O(1)\n    bool is_prime(int n) const {\n        return n\
    \ >= 2 && n < (int)spf.size() && spf[n] == n;\n    }\n\n    /// @brief n \u4EE5\
    \u4E0B\u306E\u7D20\u6570\u30EA\u30B9\u30C8\n    /// @pre 0 <= n <= \u4E8B\u524D\
    \u8A08\u7B97\u3057\u305F\u6700\u5927\u5024\n    /// @note O(\u03C0(N))\n    vector<int64_t>\
    \ prime_list(int n) const {\n        assert(0 <= n && n < (int)spf.size());\n\
    \        vector<int64_t> res;\n        for (int i = 0; i < (int)primes.size()\
    \ && primes[i] <= n; i++) {\n            res.push_back(primes[i]);\n        }\n\
    \        return res;\n    }\n\n    /// @brief \u7D20\u56E0\u6570\u5206\u89E3\n\
    \    /// @pre 1 <= n <= \u4E8B\u524D\u8A08\u7B97\u3057\u305F\u6700\u5927\u5024\
    \n    /// @return \u7D20\u6570\u3068\u6307\u6570\u306E\u7D44\u3092\u8FD4\u3059\
    \n    /// @note O(log N)\n    vector<pair<int64_t, int64_t>> factorize(int n)\
    \ const {\n        assert(1 <= n && n < (int)spf.size());\n        vector<pair<int64_t,\
    \ int64_t>> res;\n        while (n > 1) {\n            int p = spf[n], c = 0;\n\
    \            while (n % p == 0) {\n                n /= p;\n                c++;\n\
    \            }\n            res.push_back({p, c});\n        }\n        return\
    \ res;\n    }\n\n    /// @brief \u7D20\u56E0\u6570\u5168\u5217\u6319 (\u91CD\u8907\
    \u3042\u308A)\n    /// @pre 1 <= n <= \u4E8B\u524D\u8A08\u7B97\u3057\u305F\u6700\
    \u5927\u5024\n    /// @note O(log N)\n    vector<int64_t> factors(int n) const\
    \ {\n        assert(1 <= n && n < (int)spf.size());\n        vector<int64_t> res;\n\
    \        while (n > 1) {\n            int p = spf[n];\n            res.push_back(p);\n\
    \            n /= p;\n        }\n        return res;\n    }\n\n    /// @brief\
    \ \u7D20\u56E0\u6570\u306E\u500B\u6570 (\u91CD\u8907\u3042\u308A)\n    /// @pre\
    \ 1 <= n <= \u4E8B\u524D\u8A08\u7B97\u3057\u305F\u6700\u5927\u5024\n    /// @note\
    \ O(log N)\n    int64_t factor_count(int n) const {\n        assert(1 <= n &&\
    \ n < (int)spf.size());\n        int res = 0;\n        while (n > 1) {\n     \
    \       n /= spf[n];\n            res++;\n        }\n        return res;\n   \
    \ }\n\n    /// @brief \u7D04\u6570\u5217\u6319\n    /// @pre 1 <= n <= \u4E8B\u524D\
    \u8A08\u7B97\u3057\u305F\u6700\u5927\u5024\n    /// @note \u7D04\u6570\u306E\u500B\
    \u6570\u3092 d \u3068\u3057\u3066 O(d log d)\n    vector<int64_t> divisors(int\
    \ n) const {\n        vector<int64_t> res = {1};\n        for (auto [p, c] : factorize(n))\
    \ {\n            int m = res.size(), x = 1;\n            for (int i = 1; i <=\
    \ c; i++) {\n                x *= p;\n                for (int j = 0; j < m; j++)\
    \ {\n                    res.push_back(res[j] * x);\n                }\n     \
    \       }\n        }\n        sort(res.begin(), res.end());\n        return res;\n\
    \    }\n\n    /// @brief \u7D04\u6570\u306E\u500B\u6570\n    /// @pre 1 <= n <=\
    \ \u4E8B\u524D\u8A08\u7B97\u3057\u305F\u6700\u5927\u5024\n    /// @note O(log\
    \ N)\n    int64_t divisor_count(int n) const {\n        int64_t res = 1;\n   \
    \     for (auto [p, c] : factorize(n)) res *= c + 1;\n        return res;\n  \
    \  }\n};"
  dependsOn:
  - include/base.hpp
  isVerificationFile: false
  path: include/math/LinearSieve.hpp
  requiredBy: []
  timestamp: '2026-12-02 01:48:44+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/math/LinearSieve_factorize.test.cpp
  - verify/math/LinearSieve.test.cpp
  - verify/math/LinearSieve_isprime.test.cpp
documentation_of: include/math/LinearSieve.hpp
layout: document
title: "\u7DDA\u5F62\u7BE9"
---

## 概要

Algorithm Lectures参考の線形篩

- 備考: 大体 2e7 の構築が0.1秒

## 仕様

- `LinearSieve(int n = 0)`: 初期化: $O(N)$ ✔
- `void init(int n)`: 初期化: $O(N)$ ✔
- `bool is_prime(int n)`: 素数判定: $O(1)$ ✔
- `vector<int64_t> prime_list(int n)`: n 以下の素数リスト: $O(\pi(N))$ ✔
- `vector<pair<int64_t, int64_t>> factorize(int n)`: 素因数分解: $O(\log N)$ ✔
- `vector<int64_t> factors(int n)`: 素因数全列挙 (重複あり): $O(\log N)$ ✗
- `int64_t factor_count(int n)`: 素因数の個数 (重複あり): $O(\log N)$ ✔
- `vector<int64_t> divisors(int n)`: 約数列挙: 約数の個数を $d$ として $O(d \log d)$ ✗
- `int64_t divisor_count(int n)`: 約数の個数: $O(\log N)$ ✔

## 参考文献

- <https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve>