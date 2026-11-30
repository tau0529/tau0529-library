---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/math/Eratosthenes.test.cpp
    title: verify/math/Eratosthenes.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u30A8\u30E9\u30C8\u30B9\u30C6\u30CD\u30B9\u306E\u7BE9"
    links:
    - https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve
    - https://judge.yosupo.jp/submission/412844
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n\
    #line 3 \"include/math/Eratosthenes.hpp\"\n\n/// @brief \u30A8\u30E9\u30C8\u30B9\
    \u30C6\u30CD\u30B9\u306E\u7BE9\n/// @return n \u4EE5\u4E0B\u306E\u5024\u304C\u7D20\
    \u6570\u3067\u3042\u308B\u304B\n/// @pre n >= 0\n/// @note O(N log log N)\n///\
    \ @see https://judge.yosupo.jp/submission/412844\n/// @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve\n\
    vector<bool> eratosthenes(int64_t n) {\n    vector<bool> res(n + 1, true);\n \
    \   res[0] = false;\n    if (n >= 1) res[1] = false;\n    for (int64_t i = 4;\
    \ i <= n; i += 2) res[i] = false;\n    for (int64_t i = 3; i <= n / i; i += 2)\
    \ {\n        if (!res[i]) continue;\n        for (int64_t j = i * i; j <= n; j\
    \ += i * 2) res[j] = false;\n    }\n    return res;\n}\n\n/// @brief \u7D20\u6570\
    \u30EA\u30B9\u30C8\n/// @return n \u4EE5\u4E0B\u306E\u7D20\u6570\u4E00\u89A7\n\
    /// @pre n >= 0\n/// @note O(N log log N)\n/// @see https://judge.yosupo.jp/submission/412844\n\
    /// @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve\nvector<int64_t>\
    \ prime_list(int64_t n) {\n    vector<bool> P = eratosthenes(n);\n    vector<int64_t>\
    \ res;\n    if (n >= 2) res.push_back(2);\n    for (int64_t i = 3; i <= n; i +=\
    \ 2) {\n        if (P[i]) res.push_back(i);\n    }\n    return res;\n}\n"
  code: "#pragma once\n#include \"../base.hpp\"\n\n/// @brief \u30A8\u30E9\u30C8\u30B9\
    \u30C6\u30CD\u30B9\u306E\u7BE9\n/// @return n \u4EE5\u4E0B\u306E\u5024\u304C\u7D20\
    \u6570\u3067\u3042\u308B\u304B\n/// @pre n >= 0\n/// @note O(N log log N)\n///\
    \ @see https://judge.yosupo.jp/submission/412844\n/// @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve\n\
    vector<bool> eratosthenes(int64_t n) {\n    vector<bool> res(n + 1, true);\n \
    \   res[0] = false;\n    if (n >= 1) res[1] = false;\n    for (int64_t i = 4;\
    \ i <= n; i += 2) res[i] = false;\n    for (int64_t i = 3; i <= n / i; i += 2)\
    \ {\n        if (!res[i]) continue;\n        for (int64_t j = i * i; j <= n; j\
    \ += i * 2) res[j] = false;\n    }\n    return res;\n}\n\n/// @brief \u7D20\u6570\
    \u30EA\u30B9\u30C8\n/// @return n \u4EE5\u4E0B\u306E\u7D20\u6570\u4E00\u89A7\n\
    /// @pre n >= 0\n/// @note O(N log log N)\n/// @see https://judge.yosupo.jp/submission/412844\n\
    /// @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve\nvector<int64_t>\
    \ prime_list(int64_t n) {\n    vector<bool> P = eratosthenes(n);\n    vector<int64_t>\
    \ res;\n    if (n >= 2) res.push_back(2);\n    for (int64_t i = 3; i <= n; i +=\
    \ 2) {\n        if (P[i]) res.push_back(i);\n    }\n    return res;\n}"
  dependsOn:
  - include/base.hpp
  isVerificationFile: false
  path: include/math/Eratosthenes.hpp
  requiredBy: []
  timestamp: '2026-11-30 01:55:11+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/math/Eratosthenes.test.cpp
documentation_of: include/math/Eratosthenes.hpp
layout: document
title: "\u30A8\u30E9\u30C8\u30B9\u30C6\u30CD\u30B9\u306E\u7BE9"
---

## 概要

エラトステネスの篩

## 仕様

- `vector<bool> eratosthenes(int64_t n)`: エラトステネスの篩: $O(N \log \log N)$ ✔
  - 戻り値: n 以下の値が素数であるかのbool値リスト
  - 前提: n >= 0
- `vector<int64_t> prime_list(int64_t n)`: 素数リスト: $O(N \log \log N)$ ✔
  - 戻り値: n 以下の素数一覧
  - 前提: n >= 0

## 提出結果

- <https://judge.yosupo.jp/submission/412844>