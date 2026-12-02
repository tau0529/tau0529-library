---
title: ModMath(数学関連の事前計算をするstruct)
documentation_of: ../../include/math/ModMath.hpp
---

## 概要

mod上のnCrなどの数学関連

- 前提: mod は素数
- 備考: 大体 6e6 の構築が0.1秒 オーダーは変わらないが最初に全部構築したほうが早い

## 仕様

- `ModMath(int n = 0, int64_t m = 998244353)`: 初期化: $O(N)$ ✔
  - 前提: 0 <= n < m、m は素数
- `void init(int n, int64_t m = 998244353)`: 初期化: $O(N)$ ✔
  - 前提: 0 <= n < m、m は素数
- `void extend(int n)`: 事前計算範囲の拡張: 拡張時 $O(N - 現在の最大値)$、非拡張時 $O(1)$ ✔
  - 前提: n < mod
- `int64_t inv(int n)`: 逆元: $O(1)$（非拡張時）✔
  - 前提: n >= 1
- `int64_t fact(int n)`: 階乗: $O(1)$（非拡張時）✔
  - 前提: n >= 0
- `int64_t ifact(int n)`: 階乗の逆元: $O(1)$（非拡張時）✔
  - 前提: n >= 0
- `int64_t nPr(int n, int r)`: nPr: $O(1)$（非拡張時）✔
  - 前提: n >= 0
- `int64_t nCr(int n, int r)`: nCr: $O(1)$（非拡張時）✔
  - 前提: n >= 0
- `int64_t nHr(int n, int r)`: nHr: $O(1)$（非拡張時）✔
  - 前提: n >= 0, r >= 0
- `int64_t multinomial(const vector<T> &v)`: 多項係数: $O(\lvert v \rvert)$（非拡張時）✔
  - 前提: すべての項は0以上であること