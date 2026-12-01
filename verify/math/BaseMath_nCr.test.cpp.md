---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  - icon: ':heavy_check_mark:'
    path: include/math/BaseMath.hpp
    title: BaseMath
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DPL_5_C
    links:
    - https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DPL_5_C
  bundledCode: "#line 1 \"verify/math/BaseMath_nCr.test.cpp\"\n#define PROBLEM \"\
    https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DPL_5_C\"\n#line 2 \"\
    include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace std;\n\n#if __has_include(<atcoder/all>)\n\
    \    #include <atcoder/all>\n    using namespace atcoder;\n    #define HAS_ACL\
    \ 1\n#else\n    #define HAS_ACL 0\n#endif\n#line 3 \"include/math/BaseMath.hpp\"\
    \n\n/// @brief a \u306E b \u4E57\n/// @pre b >= 0\n/// @note O(log b)\nint64_t\
    \ power(int64_t a, int64_t b) {\n    assert(b >= 0);\n    int64_t res = 1;\n \
    \   while (b > 0) {\n        if (b & 1) res *= a;\n        b >>= 1;\n        if\
    \ (b) a *= a;\n    }\n    return res;\n}\n\n/// @brief \u968E\u4E57\n/// @pre\
    \ n >= 0\n/// @note O(n)\nint64_t factorial(int64_t n) {\n    assert(n >= 0);\n\
    \    int64_t res = 1;\n    for (int64_t i = 2; i <= n; i++) res *= i;\n    return\
    \ res;\n}\n\n/// @brief \u611A\u76F4\u306AnPr\n/// @pre n >= 0, r >= 0;\n/// @note\
    \ O(r)\nint64_t nPr(int64_t n, int64_t r) {\n    if (r < 0 || n < r) return 0;\n\
    \    int64_t res = 1;\n    for (int64_t i = 0; i < r; i++) res *= n - i;\n   \
    \ return res;\n}\n\n/// @brief \u611A\u76F4\u306AnCr\n/// @note O(min(r, n - r))\n\
    int64_t nCr(int64_t n, int64_t r) {\n    if (r < 0 || n < r) return 0;\n    r\
    \ = min(r, n - r);\n    int64_t res = 1;\n    for (int64_t i = 0; i < r; i++)\
    \ res = res * (n - i) / (i + 1);\n    return res;\n}\n\n/// @brief mod\u4E0A\u306E\
    \ a \u306E b \u4E57\n/// @pre b >= 0, mod > 0\n/// @note O(log b)\nint64_t power(int64_t\
    \ a, int64_t b, int64_t mod) {\n    assert(b >= 0 && mod > 0);\n    int64_t res\
    \ = 1 % mod;\n    a %= mod;\n    if (a < 0) a += mod;\n    if (mod < INT_MAX)\
    \ {\n        while (b > 0) {\n            if (b & 1) res = res * a % mod;\n  \
    \          b >>= 1;\n            if (b) a = a * a % mod;\n        }\n    }\n \
    \   else {\n        while (b > 0) {\n            if (b & 1) res = (__int128_t)res\
    \ * a % mod;\n            b >>= 1;\n            if (b) a = (__int128_t)a * a %\
    \ mod;\n        }\n    }\n    return res;\n}\n\n/// @brief mod\u4E0A\u306E\u968E\
    \u4E57\n/// @pre n >= 0, mod > 0\n/// @note O(n)\nint64_t factorial(int64_t n,\
    \ int64_t mod) {\n    assert(n >= 0 && mod > 0);\n    if (n >= mod) return 0;\n\
    \    int64_t res = 1 % mod;\n    if (mod < INT_MAX) {\n        for (int64_t i\
    \ = 2; i <= n; i++) {\n            res = res * i % mod;\n        }\n    }\n  \
    \  else {\n        for (int64_t i = 2; i <= n; i++) {\n            res = (__int128_t)res\
    \ * i % mod;\n        }\n    }\n    return res;\n}\n\n/// @brief mod\u4E0A\u306E\
    \u611A\u76F4\u306AnPr\n/// @pre n >= 0, mod > 0\n/// @note O(r)\nint64_t nPr(int64_t\
    \ n, int64_t r, int64_t mod) {\n    assert(mod > 0);\n    if (r < 0 || n < r)\
    \ return 0;\n    int64_t res = 1 % mod;\n    if (res == 0 || r >= mod) return\
    \ 0;\n    if (mod < INT_MAX) {\n        if (n < INT_MAX) {\n            for (int64_t\
    \ i = 0; i < r; i++) {\n                res = res * (n - i) % mod;\n         \
    \   }\n        }\n        else {\n            for (int64_t i = 0; i < r; i++)\
    \ {\n                res = res * ((n - i) % mod) % mod;\n            }\n     \
    \   }\n    }\n    else {\n        for (int64_t i = 0; i < r; i++) {\n        \
    \    res = (__int128_t)res * (n - i) % mod;\n        }\n    }\n    return res;\n\
    }\n\n/// @brief mod\u4E0A\u306E\u611A\u76F4\u306AnCr\n/// @pre mod \u306F\u7D20\
    \u6570\n/// @pre r < mod\n/// @note O(min(r, n - r) + log mod)\nint64_t nCr(int64_t\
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
    \ % 10;\n}\n#line 3 \"verify/math/BaseMath_nCr.test.cpp\"\n\nint main() {\n  \
    \  ios::sync_with_stdio(false);\n    cin.tie(nullptr);\n\n    int N, K, M = 1000000007;\
    \ cin >> N >> K;\n    int64_t ans = 0;\n    for (int i = 0; i <= K; i++) {\n \
    \       int x = nCr(K, i, M) * power(K - i, N, M) % M;\n        if (i % 2 == 0)\
    \ ans += x;\n        else ans += M - x;\n    }\n    cout << ans % M << '\\n';\n\
    }\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DPL_5_C\"\
    \n#include \"../../include/math/BaseMath.hpp\"\n\nint main() {\n    ios::sync_with_stdio(false);\n\
    \    cin.tie(nullptr);\n\n    int N, K, M = 1000000007; cin >> N >> K;\n    int64_t\
    \ ans = 0;\n    for (int i = 0; i <= K; i++) {\n        int x = nCr(K, i, M) *\
    \ power(K - i, N, M) % M;\n        if (i % 2 == 0) ans += x;\n        else ans\
    \ += M - x;\n    }\n    cout << ans % M << '\\n';\n}"
  dependsOn:
  - include/math/BaseMath.hpp
  - include/base.hpp
  isVerificationFile: true
  path: verify/math/BaseMath_nCr.test.cpp
  requiredBy: []
  timestamp: '2026-12-02 01:18:10+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/math/BaseMath_nCr.test.cpp
layout: document
redirect_from:
- /verify/verify/math/BaseMath_nCr.test.cpp
- /verify/verify/math/BaseMath_nCr.test.cpp.html
title: verify/math/BaseMath_nCr.test.cpp
---
