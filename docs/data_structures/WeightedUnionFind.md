---
title: 重み付きUnion-Find
documentation_of: ../../include/data_structures/WeightedUnionFind.hpp
---

## 概要

重み付きUnion-Find

- テンプレートパラメータ `T`: 重みの型

## 仕様

- `WeightedUnionFind(int n)`: n 個の要素で初期化: $O(N)$ ✔
- `int leader(int u)`: 頂点の根を返す: 償却 $O(\alpha(N))$ ✔
- `T potential(int u)`: 頂点の根からの重みの差を返す: 償却 $O(\alpha(N))$ ✔
- `bool merge(int u, int v, T w)`: 2頂点を重み w でマージする: 償却 $O(\alpha(N))$ ✔
  - `w`: (v の重み) - (u の重み)
  - 戻り値: 矛盾しなかった場合 true
- `bool same(int u, int v)`: 2頂点が同じ集合に属するか判定: 償却 $O(\alpha(N))$ ✔
- `int size(int u)`: 頂点 u の含まれる集合の要素数: 償却 $O(\alpha(N))$ ✗
- `T diff(int u, int v)`: 2頂点の重みの差: 償却 $O(\alpha(N))$ ✔
  - 戻り値: (v の重み) - (u の重み)
  - 前提: 2頂点が同じ集合であること
- `vector<vector<int>> groups()`: 連結成分に分けた情報を返す: $O(N \alpha(N))$ ✗

## 提出結果

- <https://judge.yosupo.jp/submission/411086>