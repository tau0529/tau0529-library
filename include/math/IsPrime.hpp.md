---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/math/IsPrime.test.cpp
    title: verify/math/IsPrime.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u30DF\u30E9\u30FC\u30E9\u30D3\u30F3\u306E\u7D20\u6570\u5224\u5B9A"
    links:
    - https://drken1215.hatenablog.com/entry/2023/05/23/233000
    - https://judge.yosupo.jp/submission/412833
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n\
    #line 3 \"include/math/IsPrime.hpp\"\n\n/// @brief \u30DF\u30E9\u30FC\u30E9\u30D3\
    \u30F3\u306E\u7D20\u6570\u5224\u5B9A\n/// @return \u7D20\u6570\u306A\u3089 true\n\
    /// @note O(log N)\n/// @see https://judge.yosupo.jp/submission/412833\n/// @see\
    \ https://drken1215.hatenablog.com/entry/2023/05/23/233000\nbool is_prime(int64_t\
    \ n) {\n    if (n <= 1) return false;\n    if (n == 2) return true;\n    if (n\
    \ % 2 == 0) return false;\n    int64_t d = n - 1;\n    int s = 0;\n    while (!(d\
    \ & 1)) {\n        d >>= 1;\n        ++s;\n    }\n    const int64_t *A;\n    static\
    \ constexpr int64_t A1[] = {2, 7, 61};\n    static constexpr int64_t A2[] = {2,\
    \ 325, 9375, 28178, 450775, 9780504, 1795265022};\n    int k;\n    if (n < 4759123141LL)\
    \ A = A1, k = 3;\n    else A = A2, k = 7;\n    for (int i = 0; i < k; i++) {\n\
    \        int64_t a = A[i];\n        if (n <= a) return true;\n        int64_t\
    \ b = d, t, x = 1;\n        while (b > 0) {\n            if (b & 1) x = (__int128_t)x\
    \ * a % n;\n            a = (__int128_t)a * a % n;\n            b >>= 1;\n   \
    \     }\n        if (x == 1) continue;\n        for (t = 0; t < s; ++t) {\n  \
    \          if (x == n - 1) break;\n            x = (__int128_t)x * x % n;\n  \
    \      }\n        if (t == s) return false;\n    }\n    return true;\n}\n"
  code: "#pragma once\n#include \"../base.hpp\"\n\n/// @brief \u30DF\u30E9\u30FC\u30E9\
    \u30D3\u30F3\u306E\u7D20\u6570\u5224\u5B9A\n/// @return \u7D20\u6570\u306A\u3089\
    \ true\n/// @note O(log N)\n/// @see https://judge.yosupo.jp/submission/412833\n\
    /// @see https://drken1215.hatenablog.com/entry/2023/05/23/233000\nbool is_prime(int64_t\
    \ n) {\n    if (n <= 1) return false;\n    if (n == 2) return true;\n    if (n\
    \ % 2 == 0) return false;\n    int64_t d = n - 1;\n    int s = 0;\n    while (!(d\
    \ & 1)) {\n        d >>= 1;\n        ++s;\n    }\n    const int64_t *A;\n    static\
    \ constexpr int64_t A1[] = {2, 7, 61};\n    static constexpr int64_t A2[] = {2,\
    \ 325, 9375, 28178, 450775, 9780504, 1795265022};\n    int k;\n    if (n < 4759123141LL)\
    \ A = A1, k = 3;\n    else A = A2, k = 7;\n    for (int i = 0; i < k; i++) {\n\
    \        int64_t a = A[i];\n        if (n <= a) return true;\n        int64_t\
    \ b = d, t, x = 1;\n        while (b > 0) {\n            if (b & 1) x = (__int128_t)x\
    \ * a % n;\n            a = (__int128_t)a * a % n;\n            b >>= 1;\n   \
    \     }\n        if (x == 1) continue;\n        for (t = 0; t < s; ++t) {\n  \
    \          if (x == n - 1) break;\n            x = (__int128_t)x * x % n;\n  \
    \      }\n        if (t == s) return false;\n    }\n    return true;\n}\n"
  dependsOn:
  - include/base.hpp
  isVerificationFile: false
  path: include/math/IsPrime.hpp
  requiredBy: []
  timestamp: '2026-11-30 01:55:04+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/math/IsPrime.test.cpp
documentation_of: include/math/IsPrime.hpp
layout: document
title: "\u7D20\u6570\u5224\u5B9A(\u30DF\u30E9\u30FC\u30E9\u30D3\u30F3)"
---

## 概要

ミラーラビンの素数判定

## 仕様

- `bool is_prime(int64_t n)`: ミラーラビンの素数判定: $O(\log N)$ ✔
  - 戻り値: 素数なら true

## 提出結果

- <https://judge.yosupo.jp/submission/412833>

## 参考文献

- <https://drken1215.hatenablog.com/entry/2023/05/23/233000>