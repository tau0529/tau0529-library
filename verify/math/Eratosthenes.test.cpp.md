---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  - icon: ':heavy_check_mark:'
    path: include/math/Eratosthenes.hpp
    title: "\u30A8\u30E9\u30C8\u30B9\u30C6\u30CD\u30B9\u306E\u7BE9"
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=0009
    links:
    - https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=0009
  bundledCode: "#line 1 \"verify/math/Eratosthenes.test.cpp\"\n#define PROBLEM \"\
    https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=0009\"\n#line 2 \"include/base.hpp\"\
    \n\n#include <bits/stdc++.h>\nusing namespace std;\n\n#if __has_include(<atcoder/all>)\n\
    \    #include <atcoder/all>\n    using namespace atcoder;\n    #define HAS_ACL\
    \ 1\n#else\n    #define HAS_ACL 0\n#endif\n#line 3 \"include/math/Eratosthenes.hpp\"\
    \n\n/// @brief \u30A8\u30E9\u30C8\u30B9\u30C6\u30CD\u30B9\u306E\u7BE9\n/// @return\
    \ n \u4EE5\u4E0B\u306E\u5024\u304C\u7D20\u6570\u3067\u3042\u308B\u304B\n/// @pre\
    \ n >= 0\n/// @note O(N log log N)\n/// @see https://judge.yosupo.jp/submission/412844\n\
    /// @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve\nvector<bool>\
    \ eratosthenes(int64_t n) {\n    vector<bool> res(n + 1, true);\n    res[0] =\
    \ false;\n    if (n >= 1) res[1] = false;\n    for (int64_t i = 4; i <= n; i +=\
    \ 2) res[i] = false;\n    for (int64_t i = 3; i <= n / i; i += 2) {\n        if\
    \ (!res[i]) continue;\n        for (int64_t j = i * i; j <= n; j += i * 2) res[j]\
    \ = false;\n    }\n    return res;\n}\n\n/// @brief \u7D20\u6570\u30EA\u30B9\u30C8\
    \n/// @return n \u4EE5\u4E0B\u306E\u7D20\u6570\u4E00\u89A7\n/// @pre n >= 0\n\
    /// @note O(N log log N)\n/// @see https://judge.yosupo.jp/submission/412844\n\
    /// @see https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve\nvector<int64_t>\
    \ prime_list(int64_t n) {\n    vector<bool> P = eratosthenes(n);\n    vector<int64_t>\
    \ res;\n    if (n >= 2) res.push_back(2);\n    for (int64_t i = 3; i <= n; i +=\
    \ 2) {\n        if (P[i]) res.push_back(i);\n    }\n    return res;\n}\n#line\
    \ 3 \"verify/math/Eratosthenes.test.cpp\"\n\nint main() {\n    ios::sync_with_stdio(false);\n\
    \    cin.tie(nullptr);\n\n    int N;\n    vector<int> L;\n    while (cin >> N)\
    \ L.push_back(N);\n    for (auto x : L) {\n        cout << prime_list(x).size()\
    \ << '\\n';\n    }\n}\n"
  code: "#define PROBLEM \"https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=0009\"\
    \n#include \"../../include/math/Eratosthenes.hpp\"\n\nint main() {\n    ios::sync_with_stdio(false);\n\
    \    cin.tie(nullptr);\n\n    int N;\n    vector<int> L;\n    while (cin >> N)\
    \ L.push_back(N);\n    for (auto x : L) {\n        cout << prime_list(x).size()\
    \ << '\\n';\n    }\n}"
  dependsOn:
  - include/math/Eratosthenes.hpp
  - include/base.hpp
  isVerificationFile: true
  path: verify/math/Eratosthenes.test.cpp
  requiredBy: []
  timestamp: '2026-12-02 01:18:10+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/math/Eratosthenes.test.cpp
layout: document
redirect_from:
- /verify/verify/math/Eratosthenes.test.cpp
- /verify/verify/math/Eratosthenes.test.cpp.html
title: verify/math/Eratosthenes.test.cpp
---
