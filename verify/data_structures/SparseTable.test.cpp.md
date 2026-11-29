---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  - icon: ':heavy_check_mark:'
    path: include/data_structures/SparseTable.hpp
    title: SparseTable
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/staticrmq
    links:
    - https://judge.yosupo.jp/problem/staticrmq
  bundledCode: "#line 1 \"verify/data_structures/SparseTable.test.cpp\"\n#define PROBLEM\
    \ \"https://judge.yosupo.jp/problem/staticrmq\"\n#line 2 \"include/base.hpp\"\n\
    \n#include <bits/stdc++.h>\nusing namespace std;\n\n#if __has_include(<atcoder/all>)\n\
    \    #include <atcoder/all>\n    using namespace atcoder;\n    #define HAS_ACL\
    \ 1\n#else\n    #define HAS_ACL 0\n#endif\n#line 3 \"include/data_structures/SparseTable.hpp\"\
    \n\n/// @brief SparseTable\n/// @tparam T \u578B\n/// @tparam op \u4E8C\u9805\u6F14\
    \u7B97\n/// @pre \u7D50\u5408\u5F8B\u3092\u6E80\u305F\u3057\u3066\u3001\u3079\u304D\
    \u7B49\u3067\u3042\u308B\u3053\u3068\n/// @see https://judge.yosupo.jp/submission/412288\n\
    /// @see https://info.atcoder.jp/entry/algorithm_lectures/sparse_table\ntemplate\
    \ <typename T, typename op>\nstruct SparseTable {\n    int n;\n    vector<int>\
    \ log_table;\n    vector<vector<T>> table;\n    op f;\n\n    /// @brief \u914D\
    \u5217 v \u3067\u521D\u671F\u5316\n    /// @param v \u914D\u5217\n    /// @param\
    \ f \u4E8C\u9805\u6F14\u7B97\n    /// @note O(N log N)\n    SparseTable(const\
    \ vector<T> &v, op f) : n(v.size()), f(f) {\n        log_table.resize(n + 1);\n\
    \        for (int i = 2; i <= n; i++) {\n            log_table[i] = log_table[i\
    \ >> 1] + 1;\n        }\n        int k = n ? log_table[n] + 1 : 0;\n        table.resize(k);\n\
    \        if (!n) return;\n        table[0] = v;\n        for (int j = 0; j < k\
    \ - 1; j++) {\n            int len = 1 << (j + 1);\n            int m = n - len\
    \ + 1;\n            table[j + 1].resize(m);\n            for (int i = 0; i < m;\
    \ i++) {\n                table[j + 1][i] = f(table[j][i], table[j][i + (len >>\
    \ 1)]);\n            }\n        }\n    }\n\n    /// @brief [l, r) \u533A\u9593\
    \u306E\u5024\u3092\u8FD4\u3059\n    /// @param l \u5DE6\u7AEF\n    /// @param\
    \ r \u53F3\u7AEF\n    /// @return \u533A\u9593\u306E\u6F14\u7B97\u7D50\u679C\n\
    \    /// @note O(1)\n    T prod(int l, int r) const {\n        assert(0 <= l &&\
    \ l < r && r <= n);\n        int k = log_table[r - l];\n        return f(table[k][l],\
    \ table[k][r - (1LL << k)]);\n    }\n};\n#line 3 \"verify/data_structures/SparseTable.test.cpp\"\
    \n\nint op(int a, int b) {\n    return min(a, b);\n}\n\nint main() {\n    ios::sync_with_stdio(false);\n\
    \    cin.tie(nullptr);\n\n    int N, Q; cin >> N >> Q;\n    vector<int> A(N);\n\
    \    for (int i = 0; i < N; i++) cin >> A[i];\n    SparseTable ST(A, op);\n  \
    \  while (Q--) {\n        int l, r; cin >> l >> r;\n        cout << ST.prod(l,\
    \ r) << '\\n';\n    }\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/staticrmq\"\n#include \"\
    ../../include/data_structures/SparseTable.hpp\"\n\nint op(int a, int b) {\n  \
    \  return min(a, b);\n}\n\nint main() {\n    ios::sync_with_stdio(false);\n  \
    \  cin.tie(nullptr);\n\n    int N, Q; cin >> N >> Q;\n    vector<int> A(N);\n\
    \    for (int i = 0; i < N; i++) cin >> A[i];\n    SparseTable ST(A, op);\n  \
    \  while (Q--) {\n        int l, r; cin >> l >> r;\n        cout << ST.prod(l,\
    \ r) << '\\n';\n    }\n}"
  dependsOn:
  - include/data_structures/SparseTable.hpp
  - include/base.hpp
  isVerificationFile: true
  path: verify/data_structures/SparseTable.test.cpp
  requiredBy: []
  timestamp: '2026-11-30 01:45:27+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: verify/data_structures/SparseTable.test.cpp
layout: document
redirect_from:
- /verify/verify/data_structures/SparseTable.test.cpp
- /verify/verify/data_structures/SparseTable.test.cpp.html
title: verify/data_structures/SparseTable.test.cpp
---
