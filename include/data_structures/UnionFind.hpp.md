---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/UnionFind.test.cpp
    title: verify/data_structures/UnionFind.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: Union-Find
    links:
    - https://judge.yosupo.jp/submission/411591
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n\
    #line 3 \"include/data_structures/UnionFind.hpp\"\n\n/// @brief Union-Find\n///\
    \ @see https://judge.yosupo.jp/submission/411591\nstruct UnionFind {\n    vector<int>\
    \ L;\n\n    /// @brief n \u500B\u306E\u8981\u7D20\u3067\u521D\u671F\u5316\n  \
    \  /// @param n \u8981\u7D20\u6570\n    /// @note O(N)\n    UnionFind(int n) :\
    \ L(n, -1) {}\n\n    /// @brief \u9802\u70B9\u306E\u6839\u3092\u8FD4\u3059\n \
    \   /// @param u \u9802\u70B9\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    ///\
    \ @return \u6839\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @note \u511F\
    \u5374 O(\u03B1(N))\n    int leader(int u) {\n        if (L[u] < 0) return u;\n\
    \        return L[u] = leader(L[u]);\n    }\n\n    /// @brief 2\u9802\u70B9\u3092\
    \u30DE\u30FC\u30B8\u3059\u308B\n    /// @param u \u9802\u70B91\u306E\u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9\n    /// @param v \u9802\u70B92\u306E\u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9\n    /// @return \u30DE\u30FC\u30B8\u3057\u305F\u5834\u5408\
    \ true\n    /// @note \u511F\u5374 O(\u03B1(N))\n    bool merge(int u, int v)\
    \ {\n        u = leader(u);\n        v = leader(v);\n        if (u == v) return\
    \ false;\n        if (L[u] > L[v]) swap(u, v);\n        L[u] += L[v];\n      \
    \  L[v] = u;\n        return true;\n    }\n\n    /// @brief 2\u9802\u70B9\u304C\
    \u540C\u3058\u96C6\u5408\u306B\u5C5E\u3059\u308B\u304B\u5224\u5B9A\n    /// @param\
    \ u \u9802\u70B91\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @param v\
    \ \u9802\u70B92\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @return \u540C\
    \u3058\u96C6\u5408\u306A\u3089 true\n    /// @note \u511F\u5374 O(\u03B1(N))\n\
    \    bool same(int u, int v) {\n        return leader(u) == leader(v);\n    }\n\
    \n    /// @brief \u9802\u70B9 u \u306E\u542B\u307E\u308C\u308B\u96C6\u5408\u306E\
    \u8981\u7D20\u6570\n    /// @param u \u9802\u70B9\u306E\u30A4\u30F3\u30C7\u30C3\
    \u30AF\u30B9\n    /// @return \u9802\u70B9\u306E\u542B\u307E\u308C\u308B\u96C6\
    \u5408\u306E\u8981\u7D20\u6570\n    /// @note \u511F\u5374 O(\u03B1(N))\n    int\
    \ size(int u) {\n        return -L[leader(u)];\n    }\n\n    /// @brief \u9023\
    \u7D50\u6210\u5206\u306B\u5206\u3051\u305F\u60C5\u5831\u3092\u8FD4\u3059\n   \
    \ /// @return \u9023\u7D50\u6210\u5206\u306B\u5206\u3051\u305F\u60C5\u5831\u3092\
    \u8FD4\u3059\n    /// @note O(N\u03B1(N))\n    vector<vector<int>> groups() {\n\
    \        vector<vector<int>> res(L.size());\n        for (int u = 0; u < (int)L.size();\
    \ u++) {\n            res[leader(u)].push_back(u);\n        }\n        vector<vector<int>>\
    \ ans;\n        for (auto &v : res) {\n            if (!v.empty()) ans.push_back(v);\n\
    \        }\n        return ans;\n    }\n};\n"
  code: "#pragma once\n#include \"../base.hpp\"\n\n/// @brief Union-Find\n/// @see\
    \ https://judge.yosupo.jp/submission/411591\nstruct UnionFind {\n    vector<int>\
    \ L;\n\n    /// @brief n \u500B\u306E\u8981\u7D20\u3067\u521D\u671F\u5316\n  \
    \  /// @param n \u8981\u7D20\u6570\n    /// @note O(N)\n    UnionFind(int n) :\
    \ L(n, -1) {}\n\n    /// @brief \u9802\u70B9\u306E\u6839\u3092\u8FD4\u3059\n \
    \   /// @param u \u9802\u70B9\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    ///\
    \ @return \u6839\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @note \u511F\
    \u5374 O(\u03B1(N))\n    int leader(int u) {\n        if (L[u] < 0) return u;\n\
    \        return L[u] = leader(L[u]);\n    }\n\n    /// @brief 2\u9802\u70B9\u3092\
    \u30DE\u30FC\u30B8\u3059\u308B\n    /// @param u \u9802\u70B91\u306E\u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9\n    /// @param v \u9802\u70B92\u306E\u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9\n    /// @return \u30DE\u30FC\u30B8\u3057\u305F\u5834\u5408\
    \ true\n    /// @note \u511F\u5374 O(\u03B1(N))\n    bool merge(int u, int v)\
    \ {\n        u = leader(u);\n        v = leader(v);\n        if (u == v) return\
    \ false;\n        if (L[u] > L[v]) swap(u, v);\n        L[u] += L[v];\n      \
    \  L[v] = u;\n        return true;\n    }\n\n    /// @brief 2\u9802\u70B9\u304C\
    \u540C\u3058\u96C6\u5408\u306B\u5C5E\u3059\u308B\u304B\u5224\u5B9A\n    /// @param\
    \ u \u9802\u70B91\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @param v\
    \ \u9802\u70B92\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @return \u540C\
    \u3058\u96C6\u5408\u306A\u3089 true\n    /// @note \u511F\u5374 O(\u03B1(N))\n\
    \    bool same(int u, int v) {\n        return leader(u) == leader(v);\n    }\n\
    \n    /// @brief \u9802\u70B9 u \u306E\u542B\u307E\u308C\u308B\u96C6\u5408\u306E\
    \u8981\u7D20\u6570\n    /// @param u \u9802\u70B9\u306E\u30A4\u30F3\u30C7\u30C3\
    \u30AF\u30B9\n    /// @return \u9802\u70B9\u306E\u542B\u307E\u308C\u308B\u96C6\
    \u5408\u306E\u8981\u7D20\u6570\n    /// @note \u511F\u5374 O(\u03B1(N))\n    int\
    \ size(int u) {\n        return -L[leader(u)];\n    }\n\n    /// @brief \u9023\
    \u7D50\u6210\u5206\u306B\u5206\u3051\u305F\u60C5\u5831\u3092\u8FD4\u3059\n   \
    \ /// @return \u9023\u7D50\u6210\u5206\u306B\u5206\u3051\u305F\u60C5\u5831\u3092\
    \u8FD4\u3059\n    /// @note O(N\u03B1(N))\n    vector<vector<int>> groups() {\n\
    \        vector<vector<int>> res(L.size());\n        for (int u = 0; u < (int)L.size();\
    \ u++) {\n            res[leader(u)].push_back(u);\n        }\n        vector<vector<int>>\
    \ ans;\n        for (auto &v : res) {\n            if (!v.empty()) ans.push_back(v);\n\
    \        }\n        return ans;\n    }\n};"
  dependsOn:
  - include/base.hpp
  isVerificationFile: false
  path: include/data_structures/UnionFind.hpp
  requiredBy: []
  timestamp: '2026-10-21 19:31:50+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/data_structures/UnionFind.test.cpp
documentation_of: include/data_structures/UnionFind.hpp
layout: document
title: Union-Find
---

## 概要

Union-Find

## 仕様

- `UnionFind(int n)`: n 個の要素で初期化（計算量: O(N)）
  - `n`: 要素数
- `int leader(int u)`: 頂点の根を返す（計算量: 償却 O(α(N))）
  - `u`: 頂点のインデックス
  - 戻り値: 根のインデックス
- `bool merge(int u, int v)`: 2頂点をマージする（計算量: 償却 O(α(N))）
  - `u`: 頂点1のインデックス
  - `v`: 頂点2のインデックス
  - 戻り値: マージした場合 true
- `bool same(int u, int v)`: 2頂点が同じ集合に属するか判定（計算量: 償却 O(α(N))）
  - `u`: 頂点1のインデックス
  - `v`: 頂点2のインデックス
  - 戻り値: 同じ集合なら true
- `int size(int u)`: 頂点 u の含まれる集合の要素数（計算量: 償却 O(α(N))）
  - `u`: 頂点のインデックス
  - 戻り値: 頂点の含まれる集合の要素数
- `vector<vector<int>> groups()`: 連結成分に分けた情報を返す（計算量: O(Nα(N))）
  - 戻り値: 連結成分に分けた情報を返す

## 参考文献

- <https://judge.yosupo.jp/submission/411591>