---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  _extendedRequiredBy:
  - icon: ':warning:'
    path: include/all.hpp
    title: include/all.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/WeightedUnionFind.test.cpp
    title: verify/data_structures/WeightedUnionFind.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: "\u91CD\u307F\u4ED8\u304DUnion-Find"
    links:
    - https://judge.yosupo.jp/submission/411086
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n\
    #line 3 \"include/data_structures/WeightedUnionFind.hpp\"\n\n/// @brief \u91CD\
    \u307F\u4ED8\u304DUnion-Find\n/// @tparam T \u91CD\u307F\u306E\u578B\n/// @see\
    \ https://judge.yosupo.jp/submission/411086\ntemplate <typename T = int64_t>\n\
    struct WeightedUnionFind {\n    vector<int> L;\n    vector<T> W;\n\n    /// @brief\
    \ n \u500B\u306E\u8981\u7D20\u3067\u521D\u671F\u5316\n    /// @param n \u8981\u7D20\
    \u6570\n    /// @note O(N)\n    WeightedUnionFind(int n) : L(n, -1), W(n, 0) {}\n\
    \n    /// @brief \u9802\u70B9\u306E\u6839\u3092\u8FD4\u3059\n    /// @param u\
    \ \u9802\u70B9\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @return \u6839\
    \u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @note \u511F\u5374 O(\u03B1\
    (N))\n    int leader(int u) {\n        if (L[u] < 0) return u;\n        int p\
    \ = L[u];\n        L[u] = leader(p);\n        W[u] += W[p];\n        return L[u];\n\
    \    }\n\n    /// @brief \u9802\u70B9\u306E\u6839\u304B\u3089\u306E\u91CD\u307F\
    \u306E\u5DEE\u3092\u8FD4\u3059\n    /// @param u \u9802\u70B9\u306E\u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9\n    /// @return \u6839\u306E\u91CD\u307F\u30920\u3068\
    \u3057\u305F\u6642\u306E\u9802\u70B9 u \u306E\u76F8\u5BFE\u7684\u306A\u91CD\u307F\
    \n    /// @note \u511F\u5374 O(\u03B1(N))\n    T potential(int u) {\n        leader(u);\n\
    \        return W[u];\n    }\n\n    /// @brief 2\u9802\u70B9\u3092\u91CD\u307F\
    \ w \u3067\u30DE\u30FC\u30B8\u3059\u308B\n    /// @param u \u9802\u70B91\u306E\
    \u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @param v \u9802\u70B92\u306E\u30A4\
    \u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @param w (v \u306E\u91CD\u307F) - (u \u306E\
    \u91CD\u307F)\n    /// @return \u77DB\u76FE\u3057\u306A\u304B\u3063\u305F\u5834\
    \u5408 true\n    /// @note \u511F\u5374 O(\u03B1(N))\n    bool merge(int u, int\
    \ v, T w) {\n        w += potential(u) - potential(v);\n        u = leader(u);\n\
    \        v = leader(v);\n        if (u == v) return w == 0;\n        if (L[u]\
    \ > L[v]) {\n            swap(u, v);\n            w = -w;\n        }\n       \
    \ L[u] += L[v];\n        L[v] = u;\n        W[v] = w;\n        return true;\n\
    \    }\n\n    /// @brief 2\u9802\u70B9\u304C\u540C\u3058\u96C6\u5408\u306B\u5C5E\
    \u3059\u308B\u304B\u5224\u5B9A\n    /// @param u \u9802\u70B91\u306E\u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9\n    /// @param v \u9802\u70B92\u306E\u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9\n    /// @return \u540C\u3058\u96C6\u5408\u306A\u3089 true\n\
    \    /// @note \u511F\u5374 O(\u03B1(N))\n    bool same(int u, int v) {\n    \
    \    return leader(u) == leader(v);\n    }\n\n    /// @brief \u9802\u70B9 u \u306E\
    \u542B\u307E\u308C\u308B\u96C6\u5408\u306E\u8981\u7D20\u6570\n    /// @param u\
    \ \u9802\u70B9\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @return \u9802\
    \u70B9\u306E\u542B\u307E\u308C\u308B\u96C6\u5408\u306E\u8981\u7D20\u6570\n   \
    \ /// @note \u511F\u5374 O(\u03B1(N))\n    int size(int u) {\n        return -L[leader(u)];\n\
    \    }\n\n    /// @brief 2\u9802\u70B9\u306E\u91CD\u307F\u306E\u5DEE\n    ///\
    \ @param u \u9802\u70B91\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @param\
    \ v \u9802\u70B92\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @return (v\
    \ \u306E\u91CD\u307F) - (u \u306E\u91CD\u307F)\n    /// @pre 2\u9802\u70B9\u304C\
    \u540C\u3058\u96C6\u5408\u3067\u3042\u308B\u3053\u3068\n    /// @note \u511F\u5374\
    \ O(\u03B1(N))\n    T diff(int u, int v) {\n        assert(same(u, v));\n    \
    \    return potential(v) - potential(u);\n    }\n\n    /// @brief \u9023\u7D50\
    \u6210\u5206\u306B\u5206\u3051\u305F\u60C5\u5831\u3092\u8FD4\u3059\n    /// @return\
    \ \u9023\u7D50\u6210\u5206\u306B\u5206\u3051\u305F\u60C5\u5831\u3092\u8FD4\u3059\
    \n    /// @note O(N\u03B1(N))\n    vector<vector<int>> groups() {\n        vector<vector<int>>\
    \ res(L.size());\n        for (int u = 0; u < (int)L.size(); u++) {\n        \
    \    res[leader(u)].push_back(u);\n        }\n        vector<vector<int>> ans;\n\
    \        for (auto &v : res) {\n            if (!v.empty()) ans.push_back(v);\n\
    \        }\n        return ans;\n    }\n};\n"
  code: "#pragma once\n#include \"../base.hpp\"\n\n/// @brief \u91CD\u307F\u4ED8\u304D\
    Union-Find\n/// @tparam T \u91CD\u307F\u306E\u578B\n/// @see https://judge.yosupo.jp/submission/411086\n\
    template <typename T = int64_t>\nstruct WeightedUnionFind {\n    vector<int> L;\n\
    \    vector<T> W;\n\n    /// @brief n \u500B\u306E\u8981\u7D20\u3067\u521D\u671F\
    \u5316\n    /// @param n \u8981\u7D20\u6570\n    /// @note O(N)\n    WeightedUnionFind(int\
    \ n) : L(n, -1), W(n, 0) {}\n\n    /// @brief \u9802\u70B9\u306E\u6839\u3092\u8FD4\
    \u3059\n    /// @param u \u9802\u70B9\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\
    \n    /// @return \u6839\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @note\
    \ \u511F\u5374 O(\u03B1(N))\n    int leader(int u) {\n        if (L[u] < 0) return\
    \ u;\n        int p = L[u];\n        L[u] = leader(p);\n        W[u] += W[p];\n\
    \        return L[u];\n    }\n\n    /// @brief \u9802\u70B9\u306E\u6839\u304B\u3089\
    \u306E\u91CD\u307F\u306E\u5DEE\u3092\u8FD4\u3059\n    /// @param u \u9802\u70B9\
    \u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @return \u6839\u306E\u91CD\
    \u307F\u30920\u3068\u3057\u305F\u6642\u306E\u9802\u70B9 u \u306E\u76F8\u5BFE\u7684\
    \u306A\u91CD\u307F\n    /// @note \u511F\u5374 O(\u03B1(N))\n    T potential(int\
    \ u) {\n        leader(u);\n        return W[u];\n    }\n\n    /// @brief 2\u9802\
    \u70B9\u3092\u91CD\u307F w \u3067\u30DE\u30FC\u30B8\u3059\u308B\n    /// @param\
    \ u \u9802\u70B91\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @param v\
    \ \u9802\u70B92\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @param w (v\
    \ \u306E\u91CD\u307F) - (u \u306E\u91CD\u307F)\n    /// @return \u77DB\u76FE\u3057\
    \u306A\u304B\u3063\u305F\u5834\u5408 true\n    /// @note \u511F\u5374 O(\u03B1\
    (N))\n    bool merge(int u, int v, T w) {\n        w += potential(u) - potential(v);\n\
    \        u = leader(u);\n        v = leader(v);\n        if (u == v) return w\
    \ == 0;\n        if (L[u] > L[v]) {\n            swap(u, v);\n            w =\
    \ -w;\n        }\n        L[u] += L[v];\n        L[v] = u;\n        W[v] = w;\n\
    \        return true;\n    }\n\n    /// @brief 2\u9802\u70B9\u304C\u540C\u3058\
    \u96C6\u5408\u306B\u5C5E\u3059\u308B\u304B\u5224\u5B9A\n    /// @param u \u9802\
    \u70B91\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @param v \u9802\u70B9\
    2\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @return \u540C\u3058\u96C6\
    \u5408\u306A\u3089 true\n    /// @note \u511F\u5374 O(\u03B1(N))\n    bool same(int\
    \ u, int v) {\n        return leader(u) == leader(v);\n    }\n\n    /// @brief\
    \ \u9802\u70B9 u \u306E\u542B\u307E\u308C\u308B\u96C6\u5408\u306E\u8981\u7D20\u6570\
    \n    /// @param u \u9802\u70B9\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n  \
    \  /// @return \u9802\u70B9\u306E\u542B\u307E\u308C\u308B\u96C6\u5408\u306E\u8981\
    \u7D20\u6570\n    /// @note \u511F\u5374 O(\u03B1(N))\n    int size(int u) {\n\
    \        return -L[leader(u)];\n    }\n\n    /// @brief 2\u9802\u70B9\u306E\u91CD\
    \u307F\u306E\u5DEE\n    /// @param u \u9802\u70B91\u306E\u30A4\u30F3\u30C7\u30C3\
    \u30AF\u30B9\n    /// @param v \u9802\u70B92\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\
    \u30B9\n    /// @return (v \u306E\u91CD\u307F) - (u \u306E\u91CD\u307F)\n    ///\
    \ @pre 2\u9802\u70B9\u304C\u540C\u3058\u96C6\u5408\u3067\u3042\u308B\u3053\u3068\
    \n    /// @note \u511F\u5374 O(\u03B1(N))\n    T diff(int u, int v) {\n      \
    \  assert(same(u, v));\n        return potential(v) - potential(u);\n    }\n\n\
    \    /// @brief \u9023\u7D50\u6210\u5206\u306B\u5206\u3051\u305F\u60C5\u5831\u3092\
    \u8FD4\u3059\n    /// @return \u9023\u7D50\u6210\u5206\u306B\u5206\u3051\u305F\
    \u60C5\u5831\u3092\u8FD4\u3059\n    /// @note O(N\u03B1(N))\n    vector<vector<int>>\
    \ groups() {\n        vector<vector<int>> res(L.size());\n        for (int u =\
    \ 0; u < (int)L.size(); u++) {\n            res[leader(u)].push_back(u);\n   \
    \     }\n        vector<vector<int>> ans;\n        for (auto &v : res) {\n   \
    \         if (!v.empty()) ans.push_back(v);\n        }\n        return ans;\n\
    \    }\n};"
  dependsOn:
  - include/base.hpp
  isVerificationFile: false
  path: include/data_structures/WeightedUnionFind.hpp
  requiredBy:
  - include/all.hpp
  timestamp: '2026-10-21 19:31:50+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/data_structures/WeightedUnionFind.test.cpp
documentation_of: include/data_structures/WeightedUnionFind.hpp
layout: document
redirect_from:
- /library/include/data_structures/WeightedUnionFind.hpp
- /library/include/data_structures/WeightedUnionFind.hpp.html
title: "\u91CD\u307F\u4ED8\u304DUnion-Find"
---
