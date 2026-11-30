---
title: 素因数分解アルゴリズム
documentation_of: ../../include/math/Factorization.hpp
---

## 概要

愚直な素因数分解とその応用

## 仕様

- `vector<pair<int64_t, int64_t>> factorize(int64_t n)`: 素因数分解: $O(\sqrt{N})$ ✔
  - 戻り値: 素数と指数の組を返す
  - 前提: n >= 1
- `vector<int64_t> factors(int64_t n)`: 素因数全列挙（重複あり）: $O(\sqrt{N})$ ✔
  - 前提: n >= 1
- `int64_t factor_count(int64_t n)`: 素因数の個数（重複あり）: $O(\sqrt{N})$ ✗
  - 前提: n >= 1
- `vector<int64_t> divisors(int64_t n)`: 約数列挙: $O(\sqrt{N})$ ✔
  - 前提: n >= 1
- `int64_t divisor_count(int64_t n)`: 約数の個数: $O(\sqrt{N})$ ✔
  - 前提: n >= 1