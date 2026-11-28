---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  - icon: ':heavy_check_mark:'
    path: include/data_structures/SegmentTree.hpp
    title: SegmentTree
  - icon: ':heavy_check_mark:'
    path: include/data_structures/SparseTable.hpp
    title: SparseTable
  - icon: ':heavy_check_mark:'
    path: include/data_structures/UnionFind.hpp
    title: Union-Find
  - icon: ':heavy_check_mark:'
    path: include/data_structures/WeightedUnionFind.hpp
    title: "\u91CD\u307F\u4ED8\u304DUnion-Find"
  - icon: ':warning:'
    path: include/math/BaseMath.hpp
    title: "a \u306E b \u4E57"
  - icon: ':warning:'
    path: include/math/Eratosthenes.hpp
    title: "\u30A8\u30E9\u30C8\u30B9\u30C6\u30CD\u30B9\u306E\u7BE9"
  - icon: ':warning:'
    path: include/math/Factorization.hpp
    title: "\u7D20\u56E0\u6570\u5206\u89E3"
  - icon: ':heavy_check_mark:'
    path: include/math/IsPrime.hpp
    title: "\u30DF\u30E9\u30FC\u30E9\u30D3\u30F3\u306E\u7D20\u6570\u5224\u5B9A"
  - icon: ':heavy_check_mark:'
    path: include/math/ModMath.hpp
    title: "mod\u4E0A\u306E\u8A08\u7B97"
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links: []
  bundledCode: "#line 2 \"include/all.hpp\"\n\n#line 2 \"include/base.hpp\"\n\n#include\
    \ <bits/stdc++.h>\nusing namespace std;\n\n#if __has_include(<atcoder/all>)\n\
    \    #include <atcoder/all>\n    using namespace atcoder;\n    #define HAS_ACL\
    \ 1\n#else\n    #define HAS_ACL 0\n#endif\n#line 3 \"include/data_structures/UnionFind.hpp\"\
    \n\n/// @brief Union-Find\n/// @see https://judge.yosupo.jp/submission/411591\n\
    struct UnionFind {\n    vector<int> L;\n\n    /// @brief n \u500B\u306E\u8981\u7D20\
    \u3067\u521D\u671F\u5316\n    /// @param n \u8981\u7D20\u6570\n    /// @note O(N)\n\
    \    UnionFind(int n) : L(n, -1) {}\n\n    /// @brief \u9802\u70B9\u306E\u6839\
    \u3092\u8FD4\u3059\n    /// @param u \u9802\u70B9\u306E\u30A4\u30F3\u30C7\u30C3\
    \u30AF\u30B9\n    /// @return \u6839\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\
    \n    /// @note \u511F\u5374 O(\u03B1(N))\n    int leader(int u) {\n        if\
    \ (L[u] < 0) return u;\n        return L[u] = leader(L[u]);\n    }\n\n    ///\
    \ @brief 2\u9802\u70B9\u3092\u30DE\u30FC\u30B8\u3059\u308B\n    /// @param u \u9802\
    \u70B91\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @param v \u9802\u70B9\
    2\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @return \u30DE\u30FC\u30B8\
    \u3057\u305F\u5834\u5408 true\n    /// @note \u511F\u5374 O(\u03B1(N))\n    bool\
    \ merge(int u, int v) {\n        u = leader(u);\n        v = leader(v);\n    \
    \    if (u == v) return false;\n        if (L[u] > L[v]) swap(u, v);\n       \
    \ L[u] += L[v];\n        L[v] = u;\n        return true;\n    }\n\n    /// @brief\
    \ 2\u9802\u70B9\u304C\u540C\u3058\u96C6\u5408\u306B\u5C5E\u3059\u308B\u304B\u5224\
    \u5B9A\n    /// @param u \u9802\u70B91\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\
    \n    /// @param v \u9802\u70B92\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n \
    \   /// @return \u540C\u3058\u96C6\u5408\u306A\u3089 true\n    /// @note \u511F\
    \u5374 O(\u03B1(N))\n    bool same(int u, int v) {\n        return leader(u) ==\
    \ leader(v);\n    }\n\n    /// @brief \u9802\u70B9 u \u306E\u542B\u307E\u308C\u308B\
    \u96C6\u5408\u306E\u8981\u7D20\u6570\n    /// @param u \u9802\u70B9\u306E\u30A4\
    \u30F3\u30C7\u30C3\u30AF\u30B9\n    /// @return \u9802\u70B9\u306E\u542B\u307E\
    \u308C\u308B\u96C6\u5408\u306E\u8981\u7D20\u6570\n    /// @note \u511F\u5374 O(\u03B1\
    (N))\n    int size(int u) {\n        return -L[leader(u)];\n    }\n\n    /// @brief\
    \ \u9023\u7D50\u6210\u5206\u306B\u5206\u3051\u305F\u60C5\u5831\u3092\u8FD4\u3059\
    \n    /// @return \u9023\u7D50\u6210\u5206\u306B\u5206\u3051\u305F\u60C5\u5831\
    \u3092\u8FD4\u3059\n    /// @note O(N\u03B1(N))\n    vector<vector<int>> groups()\
    \ {\n        vector<vector<int>> res(L.size());\n        for (int u = 0; u < (int)L.size();\
    \ u++) {\n            res[leader(u)].push_back(u);\n        }\n        vector<vector<int>>\
    \ ans;\n        for (auto &v : res) {\n            if (!v.empty()) ans.push_back(v);\n\
    \        }\n        return ans;\n    }\n};\n#line 3 \"include/data_structures/WeightedUnionFind.hpp\"\
    \n\n/// @brief \u91CD\u307F\u4ED8\u304DUnion-Find\n/// @tparam T \u91CD\u307F\u306E\
    \u578B\n/// @see https://judge.yosupo.jp/submission/411086\ntemplate <typename\
    \ T = int64_t>\nstruct WeightedUnionFind {\n    vector<int> L;\n    vector<T>\
    \ W;\n\n    /// @brief n \u500B\u306E\u8981\u7D20\u3067\u521D\u671F\u5316\n  \
    \  /// @param n \u8981\u7D20\u6570\n    /// @note O(N)\n    WeightedUnionFind(int\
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
    \    }\n};\n#line 3 \"include/data_structures/SegmentTree.hpp\"\n\n/// @brief\
    \ SegmentTree\n/// @tparam S \u578B\n/// @tparam op \u4E8C\u9805\u6F14\u7B97\n\
    /// @tparam e \u5358\u4F4D\u5143\n/// @tparam Commutative \u53EF\u63DB\u306A\u3089\
    \ true\n/// @note \u914D\u5217\u9577\u30552N\n/// @see https://judge.yosupo.jp/submission/411772\n\
    /// @see https://hackmd.io/@tatyam-prime/rkA5wJMdo\ntemplate <typename S, auto\
    \ op, auto e, bool Commutative = false>\nstruct SegmentTree {\n    int n;\n  \
    \  vector<S> seg;\n\n    /// @brief n \u500B\u306E\u8981\u7D20\u3067\u521D\u671F\
    \u5316\n    /// @param n \u8981\u7D20\u6570\n    /// @note O(N)\n    SegmentTree(int\
    \ n) : n(n), seg(n << 1, e()) {}\n\n    /// @brief \u914D\u5217 v \u3067\u521D\
    \u671F\u5316\n    /// @param v \u914D\u5217\n    /// @note O(N)\n    SegmentTree\
    \ (const vector<S> &v) : n(v.size()), seg(n * 2) {\n        copy(v.begin(), v.end(),\
    \ seg.begin() + n);\n        for (int i = n - 1; i > 0; i--) {\n            seg[i]\
    \ = op(seg[i << 1], seg[i << 1 | 1]);\n        }\n    }\n\n    /// @brief i \u756A\
    \u76EE\u306B x \u3092\u4EE3\u5165\n    /// @param i \u30A4\u30F3\u30C7\u30C3\u30AF\
    \u30B9\n    /// @param x \u5024\n    /// @note O(logN)\n    void set(int i, S\
    \ x) {\n        i += n;\n        seg[i] = x;\n        while (i >>= 1) seg[i] =\
    \ op(seg[i << 1], seg[i << 1 | 1]);\n    }\n\n    /// @brief i \u756A\u76EE\u306E\
    \u5024\u3092\u53D6\u5F97\u3057\u307E\u3059\n    /// @param i \u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9\n    /// @return \u5024\n    /// @note O(1)\n    S get(int\
    \ i) const {\n        return seg[i + n];\n    }\n\n    /// @brief i \u756A\u76EE\
    \u306E\u5024\u3092\u53D6\u5F97\u3057\u307E\u3059\n    /// @param i \u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9\n    /// @return \u5024\n    /// @note O(1)\n    S operator[](int\
    \ i) const {\n        return seg[i + n];\n    }\n\n    /// @brief [l, r)\u533A\
    \u9593\u306E\u5024\u3092\u8FD4\u3057\u307E\u3059\n    /// @param l \u5DE6\u7AEF\
    \n    /// @param r \u53F3\u7AEF\n    /// @return \u5024\n    /// @note O(logN)\n\
    \    S prod(int l, int r) const {\n        S ans_l = e(), ans_r = e();\n     \
    \   for (l += n, r += n; l < r; l >>= 1, r >>= 1) {\n            if(l & 1) ans_l\
    \ = op(ans_l, seg[l++]);\n            if(r & 1) ans_r = op(seg[--r], ans_r);\n\
    \        }\n        return op(ans_l, ans_r);\n    }\n\n    /// @brief [0, N)\u533A\
    \u9593\u306E\u5024\u3092\u8FD4\u3057\u307E\u3059\n    /// @return \u5024\n   \
    \ /// @note \u53EF\u63DB\u306E\u5834\u5408 O(1)\n    /// @note \u3067\u306A\u3044\
    \u5834\u5408 O(logN)\n    S all_prod() const {\n        if constexpr (Commutative)\
    \ return n ? seg[1] : e();\n        else return prod(0, n);\n    }\n\n    ///\
    \ @brief \u5DE6\u7AEF l \u3092\u56FA\u5B9A\u3057 true \u304B\u3089 false \u306B\
    \u5224\u5B9A\u7D50\u679C\u306E\u5909\u308F\u308B\u5883\u754C\u306E1\u3064\u3092\
    \u8FD4\u3059\n    /// @param l \u5DE6\u7AEF\n    /// @param f \u5224\u5B9A\u95A2\
    \u6570\n    /// @return \u53F3\u7AEF\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\
    \n    /// @pre f(e()) \u304C true \u3067\u3042\u308B\u3053\u3068\n    /// @note\
    \ O(logN)\n    int max_right(int l, auto f) const {\n        assert(f(e()));\n\
    \        int i = n + l, w = 1;\n        S ans_l = e();\n        for (; l + w <=\
    \ n; i >>= 1, w <<= 1) if (i & 1) {\n            if (not f(op(ans_l, seg[i])))\
    \ break;\n            ans_l = op(ans_l, seg[i++]);\n            l += w;\n    \
    \    }\n        while (i <<= 1, w >>= 1) {\n            if (l + w <= n && f(op(ans_l,\
    \ seg[i]))) {\n                ans_l = op(ans_l, seg[i++]);\n                l\
    \ += w;\n            }\n        }\n        return l;\n    }\n\n    /// @brief\
    \ \u53F3\u7AEF r \u3092\u56FA\u5B9A\u3057 true \u304B\u3089 false \u306B\u5224\
    \u5B9A\u7D50\u679C\u306E\u5909\u308F\u308B\u5883\u754C\u306E1\u3064\u3092\u8FD4\
    \u3059\n    /// @param r \u53F3\u7AEF\n    /// @param f \u5224\u5B9A\u95A2\u6570\
    \n    /// @return \u5DE6\u7AEF\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\n   \
    \ /// @pre f(e()) \u304C true \u3067\u3042\u308B\u3053\u3068\n    /// @note O(logN)\n\
    \    int min_left(int r, auto f) const {\n        assert(f(e()));\n        int\
    \ i = n + r, w = 1;\n        S ans_r = e();\n        for (; r - w >= 0; i >>=\
    \ 1, w <<= 1) if (i & 1) {\n            if (not f(op(seg[i - 1], ans_r))) break;\n\
    \            ans_r = op(seg[--i], ans_r);\n            r -= w;\n        }\n  \
    \      while (i <<= 1, w >>= 1) {\n            if (r - w >= 0 && f(op(seg[i -\
    \ 1], ans_r))) {\n                ans_r = op(seg[--i], ans_r);\n             \
    \   r -= w;\n            }\n        }\n        return r;\n    }\n};\n#line 3 \"\
    include/data_structures/SparseTable.hpp\"\n\n/// @brief SparseTable\n/// @tparam\
    \ T \u578B\n/// @tparam op \u4E8C\u9805\u6F14\u7B97\n/// @pre \u7D50\u5408\u5F8B\
    \u3092\u6E80\u305F\u3057\u3066\u3001\u3079\u304D\u7B49\u3067\u3042\u308B\u3053\
    \u3068\n/// @see https://judge.yosupo.jp/submission/412288\ntemplate <typename\
    \ T, typename op>\nstruct SparseTable {\n    int n;\n    vector<int> log_table;\n\
    \    vector<vector<T>> table;\n    op f;\n\n    /// @brief \u914D\u5217 v \u3067\
    \u521D\u671F\u5316\n    /// @param v \u914D\u5217\n    /// @param f \u4E8C\u9805\
    \u6F14\u7B97\n    /// @note O(NlogN)\n    SparseTable(const vector<T> &v, op f)\
    \ : n(v.size()), f(f) {\n        log_table.resize(n + 1);\n        for (int i\
    \ = 2; i <= n; i++) {\n            log_table[i] = log_table[i >> 1] + 1;\n   \
    \     }\n        int k = n ? log_table[n] + 1 : 0;\n        table.resize(k);\n\
    \        if (!n) return;\n        table[0] = v;\n        for (int j = 0; j < k\
    \ - 1; j++) {\n            int len = 1 << (j + 1);\n            int m = n - len\
    \ + 1;\n            table[j + 1].resize(m);\n            for (int i = 0; i < m;\
    \ i++) {\n                table[j + 1][i] = f(table[j][i], table[j][i + (len >>\
    \ 1)]);\n            }\n        }\n    }\n\n    /// @brief [l, r) \u533A\u9593\
    \u306E\u5024\u3092\u8FD4\u3059\n    /// @param l \u5DE6\u7AEF\n    /// @param\
    \ r \u53F3\u7AEF\n    /// @return \u533A\u9593\u306E\u6F14\u7B97\u7D50\u679C\n\
    \    /// @note O(1)\n    T prod(int l, int r) const {\n        assert(0 <= l &&\
    \ l < r && r <= n);\n        int k = log_table[r - l];\n        return f(table[k][l],\
    \ table[k][r - (1LL << k)]);\n    }\n};\n#line 3 \"include/math/BaseMath.hpp\"\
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
    \ % 10;\n}\n#line 3 \"include/math/ModMath.hpp\"\n\n/// @brief mod\u4E0A\u306E\
    \u8A08\u7B97\n/// @pre mod\u306F\u7D20\u6570\n/// @note \u5927\u4F533e7\u306E\u69CB\
    \u7BC9\u304C1\u79D2\u3067\u3059 \u6700\u521D\u306B\u5168\u90E8\u69CB\u7BC9\u3057\
    \u305F\u307B\u3046\u304C\u65E9\u3044\nstruct ModMath {\n    int64_t mod;\n   \
    \ vector<int64_t> inv_, fact_, ifact_;\n\n    /// @brief \u521D\u671F\u5316\n\
    \    /// @param n \u4E8B\u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\u5024\n   \
    \ /// @param m \u6CD5\n    /// @pre 0 <= n < m\n    /// @pre m \u306F\u7D20\u6570\
    \n    /// @note O(n)\n    ModMath(int n = 0, int64_t m = 998244353) {\n      \
    \  init(n, m);\n    }\n\n    /// @brief \u521D\u671F\u5316\n    /// @param n \u4E8B\
    \u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\u5024\n    /// @param m \u6CD5\n  \
    \  /// @pre 0 <= n < m\n    /// @pre m \u306F\u7D20\u6570\n    /// @note O(n)\n\
    \    void init(int n, int64_t m = 998244353) {\n        n = max(2, n);\n     \
    \   mod = m;\n        assert(2 <= mod && mod < INT_MAX && 0 <= n && n < mod);\n\
    \        inv_.assign(n + 1, 1);\n        fact_.assign(n + 1, 1);\n        ifact_.assign(n\
    \ + 1, 1);\n        for (int64_t i = 2; i <= n; i++) {\n            inv_[i] =\
    \ mod - (mod / i) * inv_[mod % i] % mod;\n            fact_[i] = fact_[i - 1]\
    \ * i % mod;\n            ifact_[i] = ifact_[i - 1] * inv_[i] % mod;\n       \
    \ }\n    }\n\n    /// @brief \u4E8B\u524D\u8A08\u7B97\u7BC4\u56F2\u306E\u62E1\u5F35\
    \n    /// @param n \u4E8B\u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\u5024\n  \
    \  /// @pre n < mod\n    /// @note \u62E1\u5F35\u6642 O(n - \u73FE\u5728\u306E\
    \u6700\u5927\u5024) \u975E\u62E1\u5F35\u6642 O(1)\n    void extend(int n) {\n\
    \        assert(0 <= n && n < mod);\n        n = max(2, n);\n        int old =\
    \ fact_.size();\n        if (n < old) return;\n        inv_.resize(n + 1);\n \
    \       fact_.resize(n + 1);\n        ifact_.resize(n + 1);\n        for (int64_t\
    \ i = old; i <= n; i++) {\n            inv_[i] = mod - (mod / i) * inv_[mod %\
    \ i] % mod;\n            fact_[i] = fact_[i - 1] * i % mod;\n            ifact_[i]\
    \ = ifact_[i - 1] * inv_[i] % mod;\n        }\n    }\n\n    /// @brief \u9006\u5143\
    \n    /// @pre n >= 1\n    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n\
    \    int64_t inv(int n) {\n        assert(n >= 1);\n        extend(n);\n     \
    \   return inv_[n];\n    }\n\n    /// @brief \u968E\u4E57\n    /// @pre n >= 0\n\
    \    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t fact(int\
    \ n) {\n        assert(n >= 0);\n        extend(n);\n        return fact_[n];\n\
    \    }\n\n    /// @brief \u968E\u4E57\u306E\u9006\u5143\n    /// @pre n >= 0\n\
    \    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t ifact(int\
    \ n) {\n        assert(n >= 0);\n        extend(n);\n        return ifact_[n];\n\
    \    }\n\n    /// @brief nPr\n    /// @pre n >= 0\n    /// @note O(1)\uFF08\u975E\
    \u62E1\u5F35\u6642\uFF09\n    int64_t nPr(int n, int r) {\n        assert(n >=\
    \ 0);\n        if (r < 0 || n < r) return 0;\n        extend(n);\n        return\
    \ fact_[n] * ifact_[n - r] % mod;\n    }\n\n    /// @brief nCr\n    /// @pre n\
    \ >= 0\n    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t nCr(int\
    \ n, int r) {\n        assert(n >= 0);\n        if (r < 0 || n < r) return 0;\n\
    \        extend(n);\n        return fact_[n] * ifact_[r] % mod * ifact_[n - r]\
    \ % mod;\n    }\n\n    /// @brief nHr\n    /// @pre n >= 0, r >= 0\n    /// @note\
    \ O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t nHr(int n, int r) {\n\
    \        assert(n >= 0 && r >= 0);\n        if (n == 0) return r == 0;\n     \
    \   assert((int64_t)n + r - 1 < mod);\n        return nCr(n + r - 1, r);\n   \
    \ }\n\n    /// @brief \u591A\u9805\u4FC2\u6570\n    /// @param v \u5404\u9805\u306E\
    \u500B\u6570\n    /// @pre \u3059\u3079\u3066\u306E\u9805\u306F0\u4EE5\u4E0A\u3067\
    \u3042\u308B\u3053\u3068\n    /// @note O(v.size()) (\u975E\u62E1\u5F35\u6642\
    )\n    template <typename T>\n    int64_t multinomial(const vector<T> &v) {\n\
    \        int64_t n = 0;\n        for (auto x : v) {\n            assert(x >= 0);\n\
    \            n += x;\n        }\n        assert(n < mod);\n        extend(n);\n\
    \        int64_t res = fact_[n];\n        for (auto x : v) res = res * ifact_[x]\
    \ % mod;\n        return res;\n    }\n};\n#line 3 \"include/math/IsPrime.hpp\"\
    \n\n/// @brief \u30DF\u30E9\u30FC\u30E9\u30D3\u30F3\u306E\u7D20\u6570\u5224\u5B9A\
    \n/// @return \u7D20\u6570\u306A\u3089 true\n/// @note O(log n)\n/// @see https://judge.yosupo.jp/submission/412833\n\
    /// @see https://drken1215.hatenablog.com/entry/2023/05/23/233000\nbool is_prime(int64_t\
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
    \ 3 \"include/math/Eratosthenes.hpp\"\n\n/// @brief \u30A8\u30E9\u30C8\u30B9\u30C6\
    \u30CD\u30B9\u306E\u7BE9\n/// @return n \u4EE5\u4E0B\u306E\u5024\u304C\u7D20\u6570\
    \u3067\u3042\u308B\u304B\n/// @pre n >= 0\n/// @note O(n log log n)\n/// @see\
    \ https://judge.yosupo.jp/submission/412844\nvector<bool> eratosthenes(int64_t\
    \ n) {\n    vector<bool> res(n + 1, true);\n    res[0] = false;\n    if (n >=\
    \ 1) res[1] = false;\n    for (int64_t i = 4; i <= n; i += 2) res[i] = false;\n\
    \    for (int64_t i = 3; i <= n / i; i += 2) {\n        if (!res[i]) continue;\n\
    \        for (int64_t j = i * i; j <= n; j += i * 2) res[j] = false;\n    }\n\
    \    return res;\n}\n\n/// @brief \u7D20\u6570\u30EA\u30B9\u30C8\n/// @return\
    \ n \u4EE5\u4E0B\u306E\u7D20\u6570\u4E00\u89A7\n/// @pre n >= 0\n/// @note O(n\
    \ log log n)\n/// @see https://judge.yosupo.jp/submission/412844\nvector<int64_t>\
    \ prime_list(int64_t n) {\n    vector<bool> P = eratosthenes(n);\n    vector<int64_t>\
    \ res;\n    if (n >= 2) res.push_back(2);\n    for (int64_t i = 3; i <= n; i +=\
    \ 2) {\n        if (P[i]) res.push_back(i);\n    }\n    return res;\n}\n#line\
    \ 3 \"include/math/Factorization.hpp\"\n\n/// @brief \u7D20\u56E0\u6570\u5206\u89E3\
    \n/// @pre n >= 1\n/// @return \u7D20\u6570\u3068\u6307\u6570\u306E\u7D44\u3092\
    \u8FD4\u3059\n/// @note O(\u221An)\nvector<pair<int64_t, int64_t>> factorize(int64_t\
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
    \ (auto [p, c] : factorize(n)) res *= c + 1;\n    return res;\n}\n#line 13 \"\
    include/all.hpp\"\n"
  code: '#pragma once


    #include "base.hpp"

    #include "data_structures/UnionFind.hpp"

    #include "data_structures/WeightedUnionFind.hpp"

    #include "data_structures/SegmentTree.hpp"

    #include "data_structures/SparseTable.hpp"

    #include "math/BaseMath.hpp"

    #include "math/ModMath.hpp"

    #include "math/IsPrime.hpp"

    #include "math/Eratosthenes.hpp"

    #include "math/Factorization.hpp"'
  dependsOn:
  - include/base.hpp
  - include/data_structures/UnionFind.hpp
  - include/data_structures/WeightedUnionFind.hpp
  - include/data_structures/SegmentTree.hpp
  - include/data_structures/SparseTable.hpp
  - include/math/BaseMath.hpp
  - include/math/ModMath.hpp
  - include/math/IsPrime.hpp
  - include/math/Eratosthenes.hpp
  - include/math/Factorization.hpp
  isVerificationFile: false
  path: include/all.hpp
  requiredBy: []
  timestamp: '2026-11-28 15:36:15+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: include/all.hpp
layout: document
redirect_from:
- /library/include/all.hpp
- /library/include/all.hpp.html
title: include/all.hpp
---
