---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  - icon: ':heavy_check_mark:'
    path: include/math/IsPrime.hpp
    title: "\u30DF\u30E9\u30FC\u30E9\u30D3\u30F3\u306E\u7D20\u6570\u5224\u5B9A"
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/primality_test
    links:
    - https://judge.yosupo.jp/problem/primality_test
  bundledCode: "#line 1 \"verify/math/IsPrime.test.cpp\"\n#define PROBLEM \"https://judge.yosupo.jp/problem/primality_test\"\
    \n#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace std;\n\
    \n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using namespace\
    \ atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n#line\
    \ 3 \"include/math/IsPrime.hpp\"\n\n/// @brief \u30DF\u30E9\u30FC\u30E9\u30D3\u30F3\
    \u306E\u7D20\u6570\u5224\u5B9A\n/// @return \u7D20\u6570\u306A\u3089 true\n///\
    \ @note O(log n)\n/// @see https://judge.yosupo.jp/submission/412833\n/// @see\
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
    \      }\n        if (t == s) return false;\n    }\n    return true;\n}\n#line\
    \ 3 \"verify/math/IsPrime.test.cpp\"\n\nint main() {\n    ios::sync_with_stdio(false);\n\
    \    cin.tie(nullptr);\n\n    int Q; cin >> Q;\n    while (Q--) {\n        int64_t\
    \ N; cin >> N;\n        if (is_prime(N)) cout << \"Yes\\n\";\n        else cout\
    \ << \"No\\n\";\n    }\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/primality_test\"\n#include\
    \ \"../../include/math/IsPrime.hpp\"\n\nint main() {\n    ios::sync_with_stdio(false);\n\
    \    cin.tie(nullptr);\n\n    int Q; cin >> Q;\n    while (Q--) {\n        int64_t\
    \ N; cin >> N;\n        if (is_prime(N)) cout << \"Yes\\n\";\n        else cout\
    \ << \"No\\n\";\n    }\n}"
  dependsOn:
  - include/math/IsPrime.hpp
  - include/base.hpp
  isVerificationFile: true
  path: verify/math/IsPrime.test.cpp
  requiredBy: []
  timestamp: '2026-11-28 15:33:16+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/math/IsPrime.test.cpp
layout: document
redirect_from:
- /verify/verify/math/IsPrime.test.cpp
- /verify/verify/math/IsPrime.test.cpp.html
title: verify/math/IsPrime.test.cpp
---
