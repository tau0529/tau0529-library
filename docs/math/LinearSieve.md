---
title: 線形篩
documentation_of: ../../include/math/LinearSieve.hpp
---

## 概要

Algorithm Lectures参考の線形篩

- 備考: 大体 2e8 の構築が0.1秒

## 仕様

- `LinearSieve(int n = 0)`: 初期化: $O(N)$ ✔
- `void init(int n)`: 初期化: $O(N)$ ✔
- `bool is_prime(int n)`: 素数判定: $O(1)$ ✔
- `vector<int64_t> prime_list(int n)`: n 以下の素数リスト: $O(\pi(N))$ ✔
- `vector<pair<int64_t, int64_t>> factorize(int n)`: 素因数分解: $O(\log N)$ ✔
- `vector<int64_t> factors(int n)`: 素因数全列挙 (重複あり): $O(\log N)$ ✗
- `int64_t factor_count(int n)`: 素因数の個数 (重複あり): $O(\log N)$ ✔
- `vector<int64_t> divisors(int n)`: 約数列挙: 約数の個数を $d$ として $O(d \log d)$ ✗
- `int64_t divisor_count(int n)`: 約数の個数: $O(\log N)$ ✔

## 参考文献

- <https://info.atcoder.jp/entry/algorithm_lectures/prime_sieve>