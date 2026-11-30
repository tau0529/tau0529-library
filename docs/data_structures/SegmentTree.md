---
title: SegmentTree
documentation_of: ../../include/data_structures/SegmentTree.hpp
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