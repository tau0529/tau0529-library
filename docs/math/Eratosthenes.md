---
title: エラトステネスの篩
documentation_of: ../../include/math/Eratosthenes.hpp
---

## 概要

エラトステネスの篩

## 仕様

- `vector<bool> eratosthenes(int64_t n)`: エラトステネスの篩: $O(N \log \log N)$ ✗
  - 戻り値: n 以下の値が素数であるかのbool値リスト
  - 前提: n >= 0
- `vector<int64_t> prime_list(int64_t n)`: 素数リスト: $O(N \log \log N)$ ✗
  - 戻り値: n 以下の素数一覧
  - 前提: n >= 0

## 提出結果

- <https://judge.yosupo.jp/submission/412844>