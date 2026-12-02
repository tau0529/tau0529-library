---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: include/data_structures/SegmentTree.hpp
    title: SegmentTree
  - icon: ':heavy_check_mark:'
    path: include/data_structures/SparseTable.hpp
    title: SparseTable
  - icon: ':heavy_check_mark:'
    path: include/data_structures/UnionFind.hpp
    title: Union-Find
  - icon: ':heavy_check_mark:'
    path: include/data_structures/WeightedUnionFind.hpp
    title: "\u91CD\u307F\u4ED8\u304DUnion-Find"
  - icon: ':heavy_check_mark:'
    path: include/math/BaseMath.hpp
    title: BaseMath
  - icon: ':heavy_check_mark:'
    path: include/math/Eratosthenes.hpp
    title: "\u30A8\u30E9\u30C8\u30B9\u30C6\u30CD\u30B9\u306E\u7BE9"
  - icon: ':heavy_check_mark:'
    path: include/math/Factorization.hpp
    title: "\u7D20\u56E0\u6570\u5206\u89E3\u30A2\u30EB\u30B4\u30EA\u30BA\u30E0"
  - icon: ':heavy_check_mark:'
    path: include/math/IsPrime.hpp
    title: "\u7D20\u6570\u5224\u5B9A(\u30DF\u30E9\u30FC\u30E9\u30D3\u30F3)"
  - icon: ':heavy_check_mark:'
    path: include/math/LinearSieve.hpp
    title: "\u7DDA\u5F62\u7BE9"
  - icon: ':heavy_check_mark:'
    path: include/math/ModMath.hpp
    title: "ModMath(\u6570\u5B66\u95A2\u9023\u306E\u4E8B\u524D\u8A08\u7B97\u3092\u3059\
      \u308Bstruct)"
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/SegmentTree.test.cpp
    title: verify/data_structures/SegmentTree.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/SegmentTree_all_prod.test.cpp
    title: verify/data_structures/SegmentTree_all_prod.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/SegmentTree_ctor.test.cpp
    title: verify/data_structures/SegmentTree_ctor.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/SparseTable.test.cpp
    title: verify/data_structures/SparseTable.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/UnionFind.test.cpp
    title: verify/data_structures/UnionFind.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/data_structures/WeightedUnionFind.test.cpp
    title: verify/data_structures/WeightedUnionFind.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/BaseMath_nCr.test.cpp
    title: verify/math/BaseMath_nCr.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/BaseMath_nPr.test.cpp
    title: verify/math/BaseMath_nPr.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/BaseMath_power.test.cpp
    title: verify/math/BaseMath_power.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/Eratosthenes.test.cpp
    title: verify/math/Eratosthenes.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/Factorization.test.cpp
    title: verify/math/Factorization.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/Factorization_divisor_count.test.cpp
    title: verify/math/Factorization_divisor_count.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/Factorization_divisors.test.cpp
    title: verify/math/Factorization_divisors.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/IsPrime.test.cpp
    title: verify/math/IsPrime.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/LinearSieve.test.cpp
    title: verify/math/LinearSieve.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/LinearSieve_factorize.test.cpp
    title: verify/math/LinearSieve_factorize.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/LinearSieve_isprime.test.cpp
    title: verify/math/LinearSieve_isprime.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/ModMath.test.cpp
    title: verify/math/ModMath.test.cpp
  - icon: ':heavy_check_mark:'
    path: verify/math/ModMath_multinomial.test.cpp
    title: verify/math/ModMath_multinomial.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links: []
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n"
  code: "#pragma once\n\n#include <bits/stdc++.h>\nusing namespace std;\n\n#if __has_include(<atcoder/all>)\n\
    \    #include <atcoder/all>\n    using namespace atcoder;\n    #define HAS_ACL\
    \ 1\n#else\n    #define HAS_ACL 0\n#endif"
  dependsOn: []
  isVerificationFile: false
  path: include/base.hpp
  requiredBy:
  - include/data_structures/UnionFind.hpp
  - include/data_structures/SparseTable.hpp
  - include/data_structures/SegmentTree.hpp
  - include/data_structures/WeightedUnionFind.hpp
  - include/math/BaseMath.hpp
  - include/math/Eratosthenes.hpp
  - include/math/LinearSieve.hpp
  - include/math/IsPrime.hpp
  - include/math/Factorization.hpp
  - include/math/ModMath.hpp
  timestamp: '2026-10-21 19:31:50+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/data_structures/SegmentTree.test.cpp
  - verify/data_structures/SegmentTree_all_prod.test.cpp
  - verify/data_structures/WeightedUnionFind.test.cpp
  - verify/data_structures/SparseTable.test.cpp
  - verify/data_structures/UnionFind.test.cpp
  - verify/data_structures/SegmentTree_ctor.test.cpp
  - verify/math/Eratosthenes.test.cpp
  - verify/math/BaseMath_nPr.test.cpp
  - verify/math/BaseMath_power.test.cpp
  - verify/math/LinearSieve_factorize.test.cpp
  - verify/math/Factorization.test.cpp
  - verify/math/ModMath_multinomial.test.cpp
  - verify/math/LinearSieve.test.cpp
  - verify/math/BaseMath_nCr.test.cpp
  - verify/math/LinearSieve_isprime.test.cpp
  - verify/math/ModMath.test.cpp
  - verify/math/IsPrime.test.cpp
  - verify/math/Factorization_divisors.test.cpp
  - verify/math/Factorization_divisor_count.test.cpp
documentation_of: include/base.hpp
layout: document
redirect_from:
- /library/include/base.hpp
- /library/include/base.hpp.html
title: include/base.hpp
---
