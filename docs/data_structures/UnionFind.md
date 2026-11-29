---
title: Union-Find
documentation_of: ../../include/data_structures/UnionFind.hpp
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