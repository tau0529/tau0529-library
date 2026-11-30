---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/SparseTable.test.cpp
    title: verify/data_structures/SparseTable.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: SparseTable
    links:
    - https://info.atcoder.jp/entry/algorithm_lectures/sparse_table
    - https://judge.yosupo.jp/submission/412288
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n\
    #line 3 \"include/data_structures/SparseTable.hpp\"\n\n/// @brief SparseTable\n\
    /// @tparam T \u578B\n/// @tparam op \u4E8C\u9805\u6F14\u7B97\n/// @pre \u7D50\
    \u5408\u5F8B\u3092\u6E80\u305F\u3057\u3066\u3001\u3079\u304D\u7B49\u3067\u3042\
    \u308B\u3053\u3068\n/// @see https://judge.yosupo.jp/submission/412288\n/// @see\
    \ https://info.atcoder.jp/entry/algorithm_lectures/sparse_table\ntemplate <typename\
    \ T, typename op>\nstruct SparseTable {\n    int n;\n    vector<int> log_table;\n\
    \    vector<vector<T>> table;\n    op f;\n\n    /// @brief \u914D\u5217 v \u3067\
    \u521D\u671F\u5316\n    /// @param v \u914D\u5217\n    /// @param f \u4E8C\u9805\
    \u6F14\u7B97\n    /// @note O(N log N)\n    SparseTable(const vector<T> &v, op\
    \ f) : n(v.size()), f(f) {\n        log_table.resize(n + 1);\n        for (int\
    \ i = 2; i <= n; i++) {\n            log_table[i] = log_table[i >> 1] + 1;\n \
    \       }\n        int k = n ? log_table[n] + 1 : 0;\n        table.resize(k);\n\
    \        if (!n) return;\n        table[0] = v;\n        for (int j = 0; j < k\
    \ - 1; j++) {\n            int len = 1 << (j + 1);\n            int m = n - len\
    \ + 1;\n            table[j + 1].resize(m);\n            for (int i = 0; i < m;\
    \ i++) {\n                table[j + 1][i] = f(table[j][i], table[j][i + (len >>\
    \ 1)]);\n            }\n        }\n    }\n\n    /// @brief [l, r) \u533A\u9593\
    \u306E\u5024\u3092\u8FD4\u3059\n    /// @param l \u5DE6\u7AEF\n    /// @param\
    \ r \u53F3\u7AEF\n    /// @return \u533A\u9593\u306E\u6F14\u7B97\u7D50\u679C\n\
    \    /// @note O(1)\n    T prod(int l, int r) const {\n        assert(0 <= l &&\
    \ l < r && r <= n);\n        int k = log_table[r - l];\n        return f(table[k][l],\
    \ table[k][r - (1LL << k)]);\n    }\n};\n"
  code: "#pragma once\n#include \"../base.hpp\"\n\n/// @brief SparseTable\n/// @tparam\
    \ T \u578B\n/// @tparam op \u4E8C\u9805\u6F14\u7B97\n/// @pre \u7D50\u5408\u5F8B\
    \u3092\u6E80\u305F\u3057\u3066\u3001\u3079\u304D\u7B49\u3067\u3042\u308B\u3053\
    \u3068\n/// @see https://judge.yosupo.jp/submission/412288\n/// @see https://info.atcoder.jp/entry/algorithm_lectures/sparse_table\n\
    template <typename T, typename op>\nstruct SparseTable {\n    int n;\n    vector<int>\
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
    \ table[k][r - (1LL << k)]);\n    }\n};"
  dependsOn:
  - include/base.hpp
  isVerificationFile: false
  path: include/data_structures/SparseTable.hpp
  requiredBy: []
  timestamp: '2026-11-30 01:45:27+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/data_structures/SparseTable.test.cpp
documentation_of: include/data_structures/SparseTable.hpp
layout: document
title: SparseTable
---

## 概要

Algorithm Lecturesの記事をベースに作ったSparseTable

結合則を満たし冪等である演算において、構築 $O(N \log N)$ で区間クエリを $O(1)$ で処理できる

- テンプレートパラメータ `T`: 型
- テンプレートパラメータ `op`: 二項演算

## 仕様

- `SparseTable(const vector<T> &v, op f)`: 配列 v で初期化: $O(N \log N)$ ✔
- `T prod(int l, int r) const`: $[l, r)$ 区間の値を返す: $O(1)$ ✔

## 提出結果

- <https://judge.yosupo.jp/submission/412288>

## 参考文献

- <https://info.atcoder.jp/entry/algorithm_lectures/sparse_table>