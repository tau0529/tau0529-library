---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  - icon: ':heavy_check_mark:'
    path: include/math/Factorization.hpp
    title: "\u7D20\u56E0\u6570\u5206\u89E3\u30A2\u30EB\u30B4\u30EA\u30BA\u30E0"
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://yukicoder.me/problems/no/811
    links:
    - https://yukicoder.me/problems/no/811
  bundledCode: "#line 1 \"verify/math/Factorization_divisor_count.test.cpp\"\n#define\
    \ PROBLEM \"https://yukicoder.me/problems/no/811\"\n#line 2 \"include/base.hpp\"\
    \n\n#include <bits/stdc++.h>\nusing namespace std;\n\n#if __has_include(<atcoder/all>)\n\
    \    #include <atcoder/all>\n    using namespace atcoder;\n    #define HAS_ACL\
    \ 1\n#else\n    #define HAS_ACL 0\n#endif\n#line 3 \"include/math/Factorization.hpp\"\
    \n\n/// @brief \u7D20\u56E0\u6570\u5206\u89E3\n/// @pre n >= 1\n/// @return \u7D20\
    \u6570\u3068\u6307\u6570\u306E\u7D44\u3092\u8FD4\u3059\n/// @note O(\u221An)\n\
    vector<pair<int64_t, int64_t>> factorize(int64_t n) {\n    assert(n >= 1);\n \
    \   vector<pair<int64_t, int64_t>> res;\n    int64_t c = 0;\n    while (!(n &\
    \ 1)) {\n        n >>= 1;\n        c++;\n    }\n    if (c) res.push_back({2, c});\n\
    \    for (int64_t p = 3; p <= n / p; p += 2) {\n        if (n % p != 0) continue;\n\
    \        c = 0;\n        while (n % p == 0) {\n            n /= p;\n         \
    \   c++;\n        }\n        res.push_back({p, c});\n    }\n    if (n > 1) res.push_back({n,\
    \ 1});\n    return res;\n}\n\n/// @brief \u7D20\u56E0\u6570\u5168\u5217\u6319\
    \ (\u91CD\u8907\u3042\u308A)\n/// @pre n >= 1\n/// @note O(\u221An)\nvector<int64_t>\
    \ factors(int64_t n) {\n    assert(n >= 1);\n    vector<int64_t> res;\n    for\
    \ (auto [p, c] : factorize(n)) {\n        for (int64_t i = 0; i < c; i++) res.push_back(p);\n\
    \    }\n    return res;\n}\n\n/// @brief \u7D20\u56E0\u6570\u306E\u500B\u6570\
    \ (\u91CD\u8907\u3042\u308A)\n/// @pre n >= 1\n/// @note O(\u221An)\nint64_t factor_count(int64_t\
    \ n) {\n    assert(n >= 1);\n    int64_t res = 0;\n    for (auto [p, c] : factorize(n))\
    \ res += c;\n    return res;\n}\n\n/// @brief \u7D04\u6570\u5217\u6319\n/// @pre\
    \ n >= 1\n/// @note O(\u221An)\nvector<int64_t> divisors(int64_t n) {\n    assert(n\
    \ >= 1);\n    vector<int64_t> res = {1};\n    for (auto [p, c] : factorize(n))\
    \ {\n        int m = res.size();\n        int64_t x = 1;\n        for (int64_t\
    \ i = 1; i <= c; i++) {\n            x *= p;\n            for (int j = 0; j <\
    \ m; j++) {\n                res.push_back(res[j] * x);\n            }\n     \
    \   }\n    }\n    sort(res.begin(), res.end());\n    return res;\n}\n\n/// @brief\
    \ \u7D04\u6570\u306E\u500B\u6570\n/// @pre n >= 1\n/// @note O(\u221An)\nint64_t\
    \ divisor_count(int64_t n) {\n    assert(n >= 1);\n    int64_t res = 1;\n    for\
    \ (auto [p, c] : factorize(n)) res *= c + 1;\n    return res;\n}\n#line 3 \"verify/math/Factorization_divisor_count.test.cpp\"\
    \n\nint main() {\n    ios::sync_with_stdio(false);\n    cin.tie(nullptr);\n\n\
    \    int N, K; cin >> N >> K;\n    map<int, int64_t> M;\n    for (auto [a, b]\
    \ : factorize(N)) {\n        M[a] = b;\n    }\n    int Max = 0, Min = 1;\n   \
    \ for (int i = 1; i < N; i++) {\n        if (factor_count(i) < K) continue;\n\
    \        int c = 0;\n        for (auto [a, b] : factorize(i)) {\n            c\
    \ += min(M[a], b);\n        }\n        if (c < K) continue;\n        int x = divisor_count(i);\n\
    \        if (Max < x) {\n            Max = x;\n            Min = i;\n        }\n\
    \    }\n    cout << Min << '\\n';\n}\n"
  code: "#define PROBLEM \"https://yukicoder.me/problems/no/811\"\n#include \"../../include/math/Factorization.hpp\"\
    \n\nint main() {\n    ios::sync_with_stdio(false);\n    cin.tie(nullptr);\n\n\
    \    int N, K; cin >> N >> K;\n    map<int, int64_t> M;\n    for (auto [a, b]\
    \ : factorize(N)) {\n        M[a] = b;\n    }\n    int Max = 0, Min = 1;\n   \
    \ for (int i = 1; i < N; i++) {\n        if (factor_count(i) < K) continue;\n\
    \        int c = 0;\n        for (auto [a, b] : factorize(i)) {\n            c\
    \ += min(M[a], b);\n        }\n        if (c < K) continue;\n        int x = divisor_count(i);\n\
    \        if (Max < x) {\n            Max = x;\n            Min = i;\n        }\n\
    \    }\n    cout << Min << '\\n';\n}"
  dependsOn:
  - include/math/Factorization.hpp
  - include/base.hpp
  isVerificationFile: true
  path: verify/math/Factorization_divisor_count.test.cpp
  requiredBy: []
  timestamp: '2026-12-02 20:38:10+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/math/Factorization_divisor_count.test.cpp
layout: document
redirect_from:
- /verify/verify/math/Factorization_divisor_count.test.cpp
- /verify/verify/math/Factorization_divisor_count.test.cpp.html
title: verify/math/Factorization_divisor_count.test.cpp
---
