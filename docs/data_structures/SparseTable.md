---
title: SparseTable
documentation_of: ../../include/data_structures/SparseTable.hpp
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