---
title: Union-Find
documentation_of: ../../include/data_structures/UnionFind.hpp
---

## 概要

Union-Find

基本ACLと同じ

## 仕様

- `UnionFind(int n)`: n 個の要素で初期化：O(N)
- `int leader(int u)`: 頂点の根を返す：償却 O(α(N))
- `bool merge(int u, int v)`: 2頂点をマージする：償却 O(α(N))
  - 戻り値: マージした場合 true
- `bool same(int u, int v)`: 2頂点が同じ集合に属するか判定：償却 O(α(N))
- `int size(int u)`: 頂点 u の含まれる集合の要素数：償却 O(α(N))
- `vector<vector<int>> groups()`: 連結成分に分けた情報を返す：O(Nα(N))

## 提出結果

- <https://judge.yosupo.jp/submission/411591>