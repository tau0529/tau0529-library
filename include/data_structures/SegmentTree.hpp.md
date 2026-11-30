---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/SegmentTree.test.cpp
    title: verify/data_structures/SegmentTree.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/SegmentTree_all_prod.test.cpp
    title: verify/data_structures/SegmentTree_all_prod.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/SegmentTree_ctor.test.cpp
    title: verify/data_structures/SegmentTree_ctor.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    document_title: SegmentTree
    links:
    - https://hackmd.io/@tatyam-prime/rkA5wJMdo
    - https://judge.yosupo.jp/submission/411772
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n\
    #line 3 \"include/data_structures/SegmentTree.hpp\"\n\n/// @brief SegmentTree\n\
    /// @tparam S \u578B\n/// @tparam op \u4E8C\u9805\u6F14\u7B97\n/// @tparam e \u5358\
    \u4F4D\u5143\n/// @tparam Commutative \u53EF\u63DB\u306A\u3089 true\n/// @note\
    \ \u914D\u5217\u9577\u30552N\n/// @see https://judge.yosupo.jp/submission/411772\n\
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
    \u30B9\n    /// @param x \u5024\n    /// @note O(log N)\n    void set(int i, S\
    \ x) {\n        i += n;\n        seg[i] = x;\n        while (i >>= 1) seg[i] =\
    \ op(seg[i << 1], seg[i << 1 | 1]);\n    }\n\n    /// @brief i \u756A\u76EE\u306E\
    \u5024\u3092\u53D6\u5F97\u3057\u307E\u3059\n    /// @param i \u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9\n    /// @return \u5024\n    /// @note O(1)\n    S get(int\
    \ i) const {\n        return seg[i + n];\n    }\n\n    /// @brief i \u756A\u76EE\
    \u306E\u5024\u3092\u53D6\u5F97\u3057\u307E\u3059\n    /// @param i \u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9\n    /// @return \u5024\n    /// @note O(1)\n    S operator[](int\
    \ i) const {\n        return seg[i + n];\n    }\n\n    /// @brief [l, r)\u533A\
    \u9593\u306E\u5024\u3092\u8FD4\u3057\u307E\u3059\n    /// @param l \u5DE6\u7AEF\
    \n    /// @param r \u53F3\u7AEF\n    /// @return \u5024\n    /// @note O(log N)\n\
    \    S prod(int l, int r) const {\n        S ans_l = e(), ans_r = e();\n     \
    \   for (l += n, r += n; l < r; l >>= 1, r >>= 1) {\n            if(l & 1) ans_l\
    \ = op(ans_l, seg[l++]);\n            if(r & 1) ans_r = op(seg[--r], ans_r);\n\
    \        }\n        return op(ans_l, ans_r);\n    }\n\n    /// @brief [0, N)\u533A\
    \u9593\u306E\u5024\u3092\u8FD4\u3057\u307E\u3059\n    /// @return \u5024\n   \
    \ /// @note \u53EF\u63DB\u306E\u5834\u5408 O(1)\n    /// @note \u3067\u306A\u3044\
    \u5834\u5408 O(log N)\n    S all_prod() const {\n        if constexpr (Commutative)\
    \ return n ? seg[1] : e();\n        else return prod(0, n);\n    }\n\n    ///\
    \ @brief \u5DE6\u7AEF l \u3092\u56FA\u5B9A\u3057 true \u304B\u3089 false \u306B\
    \u5224\u5B9A\u7D50\u679C\u306E\u5909\u308F\u308B\u5883\u754C\u306E1\u3064\u3092\
    \u8FD4\u3059\n    /// @param l \u5DE6\u7AEF\n    /// @param f \u5224\u5B9A\u95A2\
    \u6570\n    /// @return \u53F3\u7AEF\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\
    \n    /// @pre f(e()) \u304C true \u3067\u3042\u308B\u3053\u3068\n    /// @note\
    \ O(log N)\n    int max_right(int l, auto f) const {\n        assert(f(e()));\n\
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
    \ /// @pre f(e()) \u304C true \u3067\u3042\u308B\u3053\u3068\n    /// @note O(log\
    \ N)\n    int min_left(int r, auto f) const {\n        assert(f(e()));\n     \
    \   int i = n + r, w = 1;\n        S ans_r = e();\n        for (; r - w >= 0;\
    \ i >>= 1, w <<= 1) if (i & 1) {\n            if (not f(op(seg[i - 1], ans_r)))\
    \ break;\n            ans_r = op(seg[--i], ans_r);\n            r -= w;\n    \
    \    }\n        while (i <<= 1, w >>= 1) {\n            if (r - w >= 0 && f(op(seg[i\
    \ - 1], ans_r))) {\n                ans_r = op(seg[--i], ans_r);\n           \
    \     r -= w;\n            }\n        }\n        return r;\n    }\n};\n"
  code: "#pragma once\n#include \"../base.hpp\"\n\n/// @brief SegmentTree\n/// @tparam\
    \ S \u578B\n/// @tparam op \u4E8C\u9805\u6F14\u7B97\n/// @tparam e \u5358\u4F4D\
    \u5143\n/// @tparam Commutative \u53EF\u63DB\u306A\u3089 true\n/// @note \u914D\
    \u5217\u9577\u30552N\n/// @see https://judge.yosupo.jp/submission/411772\n///\
    \ @see https://hackmd.io/@tatyam-prime/rkA5wJMdo\ntemplate <typename S, auto op,\
    \ auto e, bool Commutative = false>\nstruct SegmentTree {\n    int n;\n    vector<S>\
    \ seg;\n\n    /// @brief n \u500B\u306E\u8981\u7D20\u3067\u521D\u671F\u5316\n\
    \    /// @param n \u8981\u7D20\u6570\n    /// @note O(N)\n    SegmentTree(int\
    \ n) : n(n), seg(n << 1, e()) {}\n\n    /// @brief \u914D\u5217 v \u3067\u521D\
    \u671F\u5316\n    /// @param v \u914D\u5217\n    /// @note O(N)\n    SegmentTree\
    \ (const vector<S> &v) : n(v.size()), seg(n * 2) {\n        copy(v.begin(), v.end(),\
    \ seg.begin() + n);\n        for (int i = n - 1; i > 0; i--) {\n            seg[i]\
    \ = op(seg[i << 1], seg[i << 1 | 1]);\n        }\n    }\n\n    /// @brief i \u756A\
    \u76EE\u306B x \u3092\u4EE3\u5165\n    /// @param i \u30A4\u30F3\u30C7\u30C3\u30AF\
    \u30B9\n    /// @param x \u5024\n    /// @note O(log N)\n    void set(int i, S\
    \ x) {\n        i += n;\n        seg[i] = x;\n        while (i >>= 1) seg[i] =\
    \ op(seg[i << 1], seg[i << 1 | 1]);\n    }\n\n    /// @brief i \u756A\u76EE\u306E\
    \u5024\u3092\u53D6\u5F97\u3057\u307E\u3059\n    /// @param i \u30A4\u30F3\u30C7\
    \u30C3\u30AF\u30B9\n    /// @return \u5024\n    /// @note O(1)\n    S get(int\
    \ i) const {\n        return seg[i + n];\n    }\n\n    /// @brief i \u756A\u76EE\
    \u306E\u5024\u3092\u53D6\u5F97\u3057\u307E\u3059\n    /// @param i \u30A4\u30F3\
    \u30C7\u30C3\u30AF\u30B9\n    /// @return \u5024\n    /// @note O(1)\n    S operator[](int\
    \ i) const {\n        return seg[i + n];\n    }\n\n    /// @brief [l, r)\u533A\
    \u9593\u306E\u5024\u3092\u8FD4\u3057\u307E\u3059\n    /// @param l \u5DE6\u7AEF\
    \n    /// @param r \u53F3\u7AEF\n    /// @return \u5024\n    /// @note O(log N)\n\
    \    S prod(int l, int r) const {\n        S ans_l = e(), ans_r = e();\n     \
    \   for (l += n, r += n; l < r; l >>= 1, r >>= 1) {\n            if(l & 1) ans_l\
    \ = op(ans_l, seg[l++]);\n            if(r & 1) ans_r = op(seg[--r], ans_r);\n\
    \        }\n        return op(ans_l, ans_r);\n    }\n\n    /// @brief [0, N)\u533A\
    \u9593\u306E\u5024\u3092\u8FD4\u3057\u307E\u3059\n    /// @return \u5024\n   \
    \ /// @note \u53EF\u63DB\u306E\u5834\u5408 O(1)\n    /// @note \u3067\u306A\u3044\
    \u5834\u5408 O(log N)\n    S all_prod() const {\n        if constexpr (Commutative)\
    \ return n ? seg[1] : e();\n        else return prod(0, n);\n    }\n\n    ///\
    \ @brief \u5DE6\u7AEF l \u3092\u56FA\u5B9A\u3057 true \u304B\u3089 false \u306B\
    \u5224\u5B9A\u7D50\u679C\u306E\u5909\u308F\u308B\u5883\u754C\u306E1\u3064\u3092\
    \u8FD4\u3059\n    /// @param l \u5DE6\u7AEF\n    /// @param f \u5224\u5B9A\u95A2\
    \u6570\n    /// @return \u53F3\u7AEF\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\
    \n    /// @pre f(e()) \u304C true \u3067\u3042\u308B\u3053\u3068\n    /// @note\
    \ O(log N)\n    int max_right(int l, auto f) const {\n        assert(f(e()));\n\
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
    \ /// @pre f(e()) \u304C true \u3067\u3042\u308B\u3053\u3068\n    /// @note O(log\
    \ N)\n    int min_left(int r, auto f) const {\n        assert(f(e()));\n     \
    \   int i = n + r, w = 1;\n        S ans_r = e();\n        for (; r - w >= 0;\
    \ i >>= 1, w <<= 1) if (i & 1) {\n            if (not f(op(seg[i - 1], ans_r)))\
    \ break;\n            ans_r = op(seg[--i], ans_r);\n            r -= w;\n    \
    \    }\n        while (i <<= 1, w >>= 1) {\n            if (r - w >= 0 && f(op(seg[i\
    \ - 1], ans_r))) {\n                ans_r = op(seg[--i], ans_r);\n           \
    \     r -= w;\n            }\n        }\n        return r;\n    }\n};"
  dependsOn:
  - include/base.hpp
  isVerificationFile: false
  path: include/data_structures/SegmentTree.hpp
  requiredBy: []
  timestamp: '2026-11-30 01:45:27+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/data_structures/SegmentTree_ctor.test.cpp
  - verify/data_structures/SegmentTree.test.cpp
  - verify/data_structures/SegmentTree_all_prod.test.cpp
documentation_of: include/data_structures/SegmentTree.hpp
layout: document
title: SegmentTree
---

## 概要

SegmentTree

tatyamさんの記事を参考に作った配列の長さが2Nに抑えられたsegtree

可換である場合all_prodを高速にできるため引数を用意している

- テンプレートパラメータ `S`: 型
- テンプレートパラメータ `op`: 二項演算
- テンプレートパラメータ `e`: 単位元
- テンプレートパラメータ `Commutative`: 可換なら true

## 仕様

- `SegmentTree(int n)`: n 個の要素で初期化: $O(N)$ ✔
- `SegmentTree(const vector<S> &v)`: 配列 v で初期化: $O(N)$ ✔
- `void set(int i, S x)`: i 番目に x を代入: $O(\log N)$ ✔
- `S get(int i) const`: i 番目の値を取得: $O(1)$ ✔
- `S operator[](int i) const`: i 番目の値を取得: $O(1)$ ✗
- `S prod(int l, int r) const`: $[l, r)$ 区間の値を返す: $O(\log N)$ ✔
- `S all_prod() const`: $[0, N)$ 区間の値を返す: 可換の場合 $O(1)$、でない場合 $O(\log N)$ ✔
- `int max_right(int l, auto f) const`: 左端 l を固定し、判定結果が true から false に変わる境界の1つを返す: $O(\log N)$ ✗
  - 前提: f(e()) が true であること
- `int min_left(int r, auto f) const`: 右端 r を固定し、判定結果が true から false に変わる境界の1つを返す: $O(\log N)$ ✗
  - 前提: f(e()) が true であること

## 提出結果

- <https://judge.yosupo.jp/submission/411772>

## 参考文献

- <https://hackmd.io/@tatyam-prime/rkA5wJMdo>