---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/math/Factorization.test.cpp
    title: verify/math/Factorization.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/Factorization_divisor_count.test.cpp
    title: verify/math/Factorization_divisor_count.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/Factorization_divisors.test.cpp
    title: verify/math/Factorization_divisors.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u7D20\u56E0\u6570\u5206\u89E3"
    links: []
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n\
    #line 3 \"include/math/Factorization.hpp\"\n\n/// @brief \u7D20\u56E0\u6570\u5206\
    \u89E3\n/// @pre n >= 1\n/// @return \u7D20\u6570\u3068\u6307\u6570\u306E\u7D44\
    \u3092\u8FD4\u3059\n/// @note O(\u221An)\nvector<pair<int64_t, int64_t>> factorize(int64_t\
    \ n) {\n    assert(n >= 1);\n    vector<pair<int64_t, int64_t>> res;\n    int64_t\
    \ c = 0;\n    while (!(n & 1)) {\n        n >>= 1;\n        c++;\n    }\n    if\
    \ (c) res.push_back({2, c});\n    for (int64_t p = 3; p <= n / p; p += 2) {\n\
    \        if (n % p != 0) continue;\n        c = 0;\n        while (n % p == 0)\
    \ {\n            n /= p;\n            c++;\n        }\n        res.push_back({p,\
    \ c});\n    }\n    if (n > 1) res.push_back({n, 1});\n    return res;\n}\n\n///\
    \ @brief \u7D20\u56E0\u6570\u5168\u5217\u6319 (\u91CD\u8907\u3042\u308A)\n///\
    \ @pre n >= 1\n/// @note O(\u221An)\nvector<int64_t> factors(int64_t n) {\n  \
    \  assert(n >= 1);\n    vector<int64_t> res;\n    for (auto [p, c] : factorize(n))\
    \ {\n        for (int64_t i = 0; i < c; i++) res.push_back(p);\n    }\n    return\
    \ res;\n}\n\n/// @brief \u7D20\u56E0\u6570\u306E\u500B\u6570 (\u91CD\u8907\u3042\
    \u308A)\n/// @pre n >= 1\n/// @note O(\u221An)\nint64_t factor_count(int64_t n)\
    \ {\n    assert(n >= 1);\n    int64_t res = 0;\n    for (auto [p, c] : factorize(n))\
    \ res += c;\n    return res;\n}\n\n/// @brief \u7D04\u6570\u5217\u6319\n/// @pre\
    \ n >= 1\n/// @note O(\u221An)\nvector<int64_t> divisors(int64_t n) {\n    assert(n\
    \ >= 1);\n    vector<int64_t> res = {1};\n    for (auto [p, c] : factorize(n))\
    \ {\n        int m = res.size();\n        int64_t x = 1;\n        for (int64_t\
    \ i = 1; i <= c; i++) {\n            x *= p;\n            for (int j = 0; j <\
    \ m; j++) {\n                res.push_back(res[j] * x);\n            }\n     \
    \   }\n    }\n    sort(res.begin(), res.end());\n    return res;\n}\n\n/// @brief\
    \ \u7D04\u6570\u306E\u500B\u6570\n/// @pre n >= 1\n/// @note O(\u221An)\nint64_t\
    \ divisor_count(int64_t n) {\n    assert(n >= 1);\n    int64_t res = 1;\n    for\
    \ (auto [p, c] : factorize(n)) res *= c + 1;\n    return res;\n}\n"
  code: "#pragma once\n#include \"../base.hpp\"\n\n/// @brief \u7D20\u56E0\u6570\u5206\
    \u89E3\n/// @pre n >= 1\n/// @return \u7D20\u6570\u3068\u6307\u6570\u306E\u7D44\
    \u3092\u8FD4\u3059\n/// @note O(\u221An)\nvector<pair<int64_t, int64_t>> factorize(int64_t\
    \ n) {\n    assert(n >= 1);\n    vector<pair<int64_t, int64_t>> res;\n    int64_t\
    \ c = 0;\n    while (!(n & 1)) {\n        n >>= 1;\n        c++;\n    }\n    if\
    \ (c) res.push_back({2, c});\n    for (int64_t p = 3; p <= n / p; p += 2) {\n\
    \        if (n % p != 0) continue;\n        c = 0;\n        while (n % p == 0)\
    \ {\n            n /= p;\n            c++;\n        }\n        res.push_back({p,\
    \ c});\n    }\n    if (n > 1) res.push_back({n, 1});\n    return res;\n}\n\n///\
    \ @brief \u7D20\u56E0\u6570\u5168\u5217\u6319 (\u91CD\u8907\u3042\u308A)\n///\
    \ @pre n >= 1\n/// @note O(\u221An)\nvector<int64_t> factors(int64_t n) {\n  \
    \  assert(n >= 1);\n    vector<int64_t> res;\n    for (auto [p, c] : factorize(n))\
    \ {\n        for (int64_t i = 0; i < c; i++) res.push_back(p);\n    }\n    return\
    \ res;\n}\n\n/// @brief \u7D20\u56E0\u6570\u306E\u500B\u6570 (\u91CD\u8907\u3042\
    \u308A)\n/// @pre n >= 1\n/// @note O(\u221An)\nint64_t factor_count(int64_t n)\
    \ {\n    assert(n >= 1);\n    int64_t res = 0;\n    for (auto [p, c] : factorize(n))\
    \ res += c;\n    return res;\n}\n\n/// @brief \u7D04\u6570\u5217\u6319\n/// @pre\
    \ n >= 1\n/// @note O(\u221An)\nvector<int64_t> divisors(int64_t n) {\n    assert(n\
    \ >= 1);\n    vector<int64_t> res = {1};\n    for (auto [p, c] : factorize(n))\
    \ {\n        int m = res.size();\n        int64_t x = 1;\n        for (int64_t\
    \ i = 1; i <= c; i++) {\n            x *= p;\n            for (int j = 0; j <\
    \ m; j++) {\n                res.push_back(res[j] * x);\n            }\n     \
    \   }\n    }\n    sort(res.begin(), res.end());\n    return res;\n}\n\n/// @brief\
    \ \u7D04\u6570\u306E\u500B\u6570\n/// @pre n >= 1\n/// @note O(\u221An)\nint64_t\
    \ divisor_count(int64_t n) {\n    assert(n >= 1);\n    int64_t res = 1;\n    for\
    \ (auto [p, c] : factorize(n)) res *= c + 1;\n    return res;\n}"
  dependsOn:
  - include/base.hpp
  isVerificationFile: false
  path: include/math/Factorization.hpp
  requiredBy: []
  timestamp: '2026-11-28 14:57:56+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/math/Factorization.test.cpp
  - verify/math/Factorization_divisors.test.cpp
  - verify/math/Factorization_divisor_count.test.cpp
documentation_of: include/math/Factorization.hpp
layout: document
title: "\u7D20\u56E0\u6570\u5206\u89E3\u30A2\u30EB\u30B4\u30EA\u30BA\u30E0"
---

## 概要

愚直な素因数分解とその応用

## 仕様

- `vector<pair<int64_t, int64_t>> factorize(int64_t n)`: 素因数分解: $O(\sqrt{N})$ ✔
  - 戻り値: 素数と指数の組を返す
  - 前提: n >= 1
- `vector<int64_t> factors(int64_t n)`: 素因数全列挙（重複あり）: $O(\sqrt{N})$ ✔
  - 前提: n >= 1
- `int64_t factor_count(int64_t n)`: 素因数の個数（重複あり）: $O(\sqrt{N})$ ✔
  - 前提: n >= 1
- `vector<int64_t> divisors(int64_t n)`: 約数列挙: $O(\sqrt{N})$ ✔
  - 前提: n >= 1
- `int64_t divisor_count(int64_t n)`: 約数の個数: $O(\sqrt{N})$ ✔
  - 前提: n >= 1