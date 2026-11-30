---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/math/BaseMath_nCr.test.cpp
    title: verify/math/BaseMath_nCr.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/BaseMath_nPr.test.cpp
    title: verify/math/BaseMath_nPr.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/BaseMath_power.test.cpp
    title: verify/math/BaseMath_power.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "a \u306E b \u4E57"
    links: []
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n\
    #line 3 \"include/math/BaseMath.hpp\"\n\n/// @brief a \u306E b \u4E57\n/// @pre\
    \ b >= 0\n/// @note O(log b)\nint64_t power(int64_t a, int64_t b) {\n    assert(b\
    \ >= 0);\n    int64_t res = 1;\n    while (b > 0) {\n        if (b & 1) res *=\
    \ a;\n        b >>= 1;\n        if (b) a *= a;\n    }\n    return res;\n}\n\n\
    /// @brief \u968E\u4E57\n/// @pre n >= 0\n/// @note O(n)\nint64_t factorial(int64_t\
    \ n) {\n    assert(n >= 0);\n    int64_t res = 1;\n    for (int64_t i = 2; i <=\
    \ n; i++) res *= i;\n    return res;\n}\n\n/// @brief \u611A\u76F4\u306AnPr\n\
    /// @pre n >= 0, r >= 0;\n/// @note O(r)\nint64_t nPr(int64_t n, int64_t r) {\n\
    \    if (r < 0 || n < r) return 0;\n    int64_t res = 1;\n    for (int64_t i =\
    \ 0; i < r; i++) res *= n - i;\n    return res;\n}\n\n/// @brief \u611A\u76F4\u306A\
    nCr\n/// @note O(min(r, n - r))\nint64_t nCr(int64_t n, int64_t r) {\n    if (r\
    \ < 0 || n < r) return 0;\n    r = min(r, n - r);\n    int64_t res = 1;\n    for\
    \ (int64_t i = 0; i < r; i++) res = res * (n - i) / (i + 1);\n    return res;\n\
    }\n\n/// @brief mod\u4E0A\u306E a \u306E b \u4E57\n/// @pre b >= 0, mod > 0\n\
    /// @note O(log b)\nint64_t power(int64_t a, int64_t b, int64_t mod) {\n    assert(b\
    \ >= 0 && mod > 0);\n    int64_t res = 1 % mod;\n    a %= mod;\n    if (a < 0)\
    \ a += mod;\n    if (mod < INT_MAX) {\n        while (b > 0) {\n            if\
    \ (b & 1) res = res * a % mod;\n            b >>= 1;\n            if (b) a = a\
    \ * a % mod;\n        }\n    }\n    else {\n        while (b > 0) {\n        \
    \    if (b & 1) res = (__int128_t)res * a % mod;\n            b >>= 1;\n     \
    \       if (b) a = (__int128_t)a * a % mod;\n        }\n    }\n    return res;\n\
    }\n\n/// @brief mod\u4E0A\u306E\u968E\u4E57\n/// @pre n >= 0, mod > 0\n/// @note\
    \ O(n)\nint64_t factorial(int64_t n, int64_t mod) {\n    assert(n >= 0 && mod\
    \ > 0);\n    if (n >= mod) return 0;\n    int64_t res = 1 % mod;\n    if (mod\
    \ < INT_MAX) {\n        for (int64_t i = 2; i <= n; i++) {\n            res =\
    \ res * i % mod;\n        }\n    }\n    else {\n        for (int64_t i = 2; i\
    \ <= n; i++) {\n            res = (__int128_t)res * i % mod;\n        }\n    }\n\
    \    return res;\n}\n\n/// @brief mod\u4E0A\u306E\u611A\u76F4\u306AnPr\n/// @pre\
    \ n >= 0, mod > 0\n/// @note O(r)\nint64_t nPr(int64_t n, int64_t r, int64_t mod)\
    \ {\n    assert(mod > 0);\n    if (r < 0 || n < r) return 0;\n    int64_t res\
    \ = 1 % mod;\n    if (res == 0 || r >= mod) return 0;\n    if (mod < INT_MAX)\
    \ {\n        if (n < INT_MAX) {\n            for (int64_t i = 0; i < r; i++) {\n\
    \                res = res * (n - i) % mod;\n            }\n        }\n      \
    \  else {\n            for (int64_t i = 0; i < r; i++) {\n                res\
    \ = res * ((n - i) % mod) % mod;\n            }\n        }\n    }\n    else {\n\
    \        for (int64_t i = 0; i < r; i++) {\n            res = (__int128_t)res\
    \ * (n - i) % mod;\n        }\n    }\n    return res;\n}\n\n/// @brief mod\u4E0A\
    \u306E\u611A\u76F4\u306AnCr\n/// @pre mod \u306F\u7D20\u6570\n/// @pre r < mod\n\
    /// @note O(min(r, n - r) + log mod)\nint64_t nCr(int64_t n, int64_t r, int64_t\
    \ mod) {\n    if (r < 0 || n < r) return 0;\n    assert(mod >= 2);\n    r = min(r,\
    \ n - r);\n    assert(r < mod);\n    int64_t a = 1 % mod, b = 1;\n    if (mod\
    \ < INT_MAX) {\n        if (n < INT_MAX) {\n            for (int64_t i = 0; i\
    \ < r; i++) {\n                a = a * (n - i) % mod;\n                b = b *\
    \ (i + 1) % mod;\n            }\n        }\n        else {\n            for (int64_t\
    \ i = 0; i < r; i++) {\n                a = a * ((n - i) % mod) % mod;\n     \
    \           b = b * (i + 1) % mod;\n            }\n        }\n        if (a ==\
    \ 0) return 0;\n        return a * power(b, mod - 2, mod) % mod;\n    }\n    for\
    \ (int64_t i = 0; i < r; i++) {\n        a = (__int128_t)a * (n - i) % mod;\n\
    \        b = (__int128_t)b * (i + 1) % mod;\n    }\n    if (a == 0) return 0;\n\
    \    return (__int128_t)a * power(b, mod - 2, mod) % mod;\n}\n\n/// @brief 10\u9032\
    \u6570\u306E\u53F3\u304B\u3089 k \u6841\u76EE\u3092\u8FD4\u3059\n/// @pre x >=\
    \ 0, k >= 0\n/// @note O(k)\nint64_t digit(int64_t x, int k) {\n    assert(x >=\
    \ 0 && k >= 0);\n    while (k--) x /= 10;\n    return x % 10;\n}\n"
  code: "#pragma once\n#include \"../base.hpp\"\n\n/// @brief a \u306E b \u4E57\n\
    /// @pre b >= 0\n/// @note O(log b)\nint64_t power(int64_t a, int64_t b) {\n \
    \   assert(b >= 0);\n    int64_t res = 1;\n    while (b > 0) {\n        if (b\
    \ & 1) res *= a;\n        b >>= 1;\n        if (b) a *= a;\n    }\n    return\
    \ res;\n}\n\n/// @brief \u968E\u4E57\n/// @pre n >= 0\n/// @note O(n)\nint64_t\
    \ factorial(int64_t n) {\n    assert(n >= 0);\n    int64_t res = 1;\n    for (int64_t\
    \ i = 2; i <= n; i++) res *= i;\n    return res;\n}\n\n/// @brief \u611A\u76F4\
    \u306AnPr\n/// @pre n >= 0, r >= 0;\n/// @note O(r)\nint64_t nPr(int64_t n, int64_t\
    \ r) {\n    if (r < 0 || n < r) return 0;\n    int64_t res = 1;\n    for (int64_t\
    \ i = 0; i < r; i++) res *= n - i;\n    return res;\n}\n\n/// @brief \u611A\u76F4\
    \u306AnCr\n/// @note O(min(r, n - r))\nint64_t nCr(int64_t n, int64_t r) {\n \
    \   if (r < 0 || n < r) return 0;\n    r = min(r, n - r);\n    int64_t res = 1;\n\
    \    for (int64_t i = 0; i < r; i++) res = res * (n - i) / (i + 1);\n    return\
    \ res;\n}\n\n/// @brief mod\u4E0A\u306E a \u306E b \u4E57\n/// @pre b >= 0, mod\
    \ > 0\n/// @note O(log b)\nint64_t power(int64_t a, int64_t b, int64_t mod) {\n\
    \    assert(b >= 0 && mod > 0);\n    int64_t res = 1 % mod;\n    a %= mod;\n \
    \   if (a < 0) a += mod;\n    if (mod < INT_MAX) {\n        while (b > 0) {\n\
    \            if (b & 1) res = res * a % mod;\n            b >>= 1;\n         \
    \   if (b) a = a * a % mod;\n        }\n    }\n    else {\n        while (b >\
    \ 0) {\n            if (b & 1) res = (__int128_t)res * a % mod;\n            b\
    \ >>= 1;\n            if (b) a = (__int128_t)a * a % mod;\n        }\n    }\n\
    \    return res;\n}\n\n/// @brief mod\u4E0A\u306E\u968E\u4E57\n/// @pre n >= 0,\
    \ mod > 0\n/// @note O(n)\nint64_t factorial(int64_t n, int64_t mod) {\n    assert(n\
    \ >= 0 && mod > 0);\n    if (n >= mod) return 0;\n    int64_t res = 1 % mod;\n\
    \    if (mod < INT_MAX) {\n        for (int64_t i = 2; i <= n; i++) {\n      \
    \      res = res * i % mod;\n        }\n    }\n    else {\n        for (int64_t\
    \ i = 2; i <= n; i++) {\n            res = (__int128_t)res * i % mod;\n      \
    \  }\n    }\n    return res;\n}\n\n/// @brief mod\u4E0A\u306E\u611A\u76F4\u306A\
    nPr\n/// @pre n >= 0, mod > 0\n/// @note O(r)\nint64_t nPr(int64_t n, int64_t\
    \ r, int64_t mod) {\n    assert(mod > 0);\n    if (r < 0 || n < r) return 0;\n\
    \    int64_t res = 1 % mod;\n    if (res == 0 || r >= mod) return 0;\n    if (mod\
    \ < INT_MAX) {\n        if (n < INT_MAX) {\n            for (int64_t i = 0; i\
    \ < r; i++) {\n                res = res * (n - i) % mod;\n            }\n   \
    \     }\n        else {\n            for (int64_t i = 0; i < r; i++) {\n     \
    \           res = res * ((n - i) % mod) % mod;\n            }\n        }\n   \
    \ }\n    else {\n        for (int64_t i = 0; i < r; i++) {\n            res =\
    \ (__int128_t)res * (n - i) % mod;\n        }\n    }\n    return res;\n}\n\n///\
    \ @brief mod\u4E0A\u306E\u611A\u76F4\u306AnCr\n/// @pre mod \u306F\u7D20\u6570\
    \n/// @pre r < mod\n/// @note O(min(r, n - r) + log mod)\nint64_t nCr(int64_t\
    \ n, int64_t r, int64_t mod) {\n    if (r < 0 || n < r) return 0;\n    assert(mod\
    \ >= 2);\n    r = min(r, n - r);\n    assert(r < mod);\n    int64_t a = 1 % mod,\
    \ b = 1;\n    if (mod < INT_MAX) {\n        if (n < INT_MAX) {\n            for\
    \ (int64_t i = 0; i < r; i++) {\n                a = a * (n - i) % mod;\n    \
    \            b = b * (i + 1) % mod;\n            }\n        }\n        else {\n\
    \            for (int64_t i = 0; i < r; i++) {\n                a = a * ((n -\
    \ i) % mod) % mod;\n                b = b * (i + 1) % mod;\n            }\n  \
    \      }\n        if (a == 0) return 0;\n        return a * power(b, mod - 2,\
    \ mod) % mod;\n    }\n    for (int64_t i = 0; i < r; i++) {\n        a = (__int128_t)a\
    \ * (n - i) % mod;\n        b = (__int128_t)b * (i + 1) % mod;\n    }\n    if\
    \ (a == 0) return 0;\n    return (__int128_t)a * power(b, mod - 2, mod) % mod;\n\
    }\n\n/// @brief 10\u9032\u6570\u306E\u53F3\u304B\u3089 k \u6841\u76EE\u3092\u8FD4\
    \u3059\n/// @pre x >= 0, k >= 0\n/// @note O(k)\nint64_t digit(int64_t x, int\
    \ k) {\n    assert(x >= 0 && k >= 0);\n    while (k--) x /= 10;\n    return x\
    \ % 10;\n}"
  dependsOn:
  - include/base.hpp
  isVerificationFile: false
  path: include/math/BaseMath.hpp
  requiredBy: []
  timestamp: '2026-10-23 00:14:44+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/math/BaseMath_nPr.test.cpp
  - verify/math/BaseMath_nCr.test.cpp
  - verify/math/BaseMath_power.test.cpp
documentation_of: include/math/BaseMath.hpp
layout: document
title: BaseMath
---

## 概要

愚直に実装した基本的な数学の関数

階乗、nPr、nCrはModMathを使うと事前計算ありでクエリが早くなる

## 仕様

- `int64_t power(int64_t a, int64_t b)`: a の b 乗: $O(\log b)$ ✗
  - 前提: b >= 0
- `int64_t factorial(int64_t n)`: 階乗: $O(N)$ ✗
  - 前提: n >= 0
- `int64_t nPr(int64_t n, int64_t r)`: 愚直な nPr: $O(r)$ ✗
  - 前提: n >= 0, r >= 0
- `int64_t nCr(int64_t n, int64_t r)`: 愚直な nCr: $O(\min(r, N - r))$ ✗
- `int64_t power(int64_t a, int64_t b, int64_t mod)`: mod上の a の b 乗: $O(\log b)$ ✔
  - 前提: b >= 0, mod > 0
- `int64_t factorial(int64_t n, int64_t mod)`: mod上の階乗: $O(N)$ ✗
  - 前提: n >= 0, mod > 0
- `int64_t nPr(int64_t n, int64_t r, int64_t mod)`: mod上の愚直な nPr: $O(r)$ ✔
  - 前提: n >= 0, mod > 0
- `int64_t nCr(int64_t n, int64_t r, int64_t mod)`: mod上の愚直な nCr: $O(\min(r, N - r) + \log \mathrm{mod})$ ✔
  - 前提: mod は素数、r < mod
- `int64_t digit(int64_t x, int k)`: 10進数の右から k 桁目を返す: $O(k)$ ✗
  - 前提: x >= 0, k >= 0