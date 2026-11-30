---
title: BaseMath
documentation_of: ../../include/math/BaseMath.hpp
---

## 概要

愚直に実装した基本的な数学の関数

階乗、nPr、nCrはModMathを使うと事前計算ありでクエリが早くなる

## 仕様

- `int64_t power(int64_t a, int64_t b)`: a の b 乗: $O(\log b)$ ✗
  - 前提: b >= 0
- `int64_t factorial(int64_t n)`: 階乗: $O(N)$ ✗
  - 前提: n >= 0
- `int64_t nPr(int64_t n, int64_t r)`: 愚直な nPr: $O(r)$ ✗
  - 前提: n >= 0, r >= 0
- `int64_t nCr(int64_t n, int64_t r)`: 愚直な nCr: $O(\min(r, N - r))$ ✗
- `int64_t power(int64_t a, int64_t b, int64_t mod)`: mod上の a の b 乗: $O(\log b)$ ✔
  - 前提: b >= 0, mod > 0
- `int64_t factorial(int64_t n, int64_t mod)`: mod上の階乗: $O(N)$ ✗
  - 前提: n >= 0, mod > 0
- `int64_t nPr(int64_t n, int64_t r, int64_t mod)`: mod上の愚直な nPr: $O(r)$ ✔
  - 前提: n >= 0, mod > 0
- `int64_t nCr(int64_t n, int64_t r, int64_t mod)`: mod上の愚直な nCr: $O(\min(r, N - r) + \log \mathrm{mod})$ ✔
  - 前提: mod は素数、r < mod
- `int64_t digit(int64_t x, int k)`: 10進数の右から k 桁目を返す: $O(k)$ ✗
  - 前提: x >= 0, k >= 0