---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: include/base.hpp
    title: include/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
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
    document_title: "mod\u4E0A\u306E\u8A08\u7B97"
    links: []
  bundledCode: "#line 2 \"include/base.hpp\"\n\n#include <bits/stdc++.h>\nusing namespace\
    \ std;\n\n#if __has_include(<atcoder/all>)\n    #include <atcoder/all>\n    using\
    \ namespace atcoder;\n    #define HAS_ACL 1\n#else\n    #define HAS_ACL 0\n#endif\n\
    #line 3 \"include/math/ModMath.hpp\"\n\n/// @brief mod\u4E0A\u306E\u8A08\u7B97\
    \n/// @pre mod\u306Fint\u306B\u53CE\u307E\u308B\u7D20\u6570\n/// @note \u5927\u4F53\
    8e6\u306E\u69CB\u7BC9\u304C0.1\u79D2 \u6700\u521D\u306B\u5168\u90E8\u69CB\u7BC9\
    \u3057\u305F\u307B\u3046\u304C\u65E9\u3044\nstruct ModMath {\n    int64_t mod;\n\
    \    vector<int> inv_, fact_, ifact_;\n\n    /// @brief \u521D\u671F\u5316\n \
    \   /// @param n \u4E8B\u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\u5024\n    ///\
    \ @param m \u6CD5\n    /// @pre 0 <= n < m\n    /// @pre m \u306F\u7D20\u6570\n\
    \    /// @note O(n)\n    ModMath(int n = 0, int64_t m = 998244353) {\n       \
    \ init(n, m);\n    }\n\n    /// @brief \u521D\u671F\u5316\n    /// @param n \u4E8B\
    \u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\u5024\n    /// @param m \u6CD5\n  \
    \  /// @pre 0 <= n < m\n    /// @pre m \u306F\u7D20\u6570\n    /// @note O(n)\n\
    \    void init(int n, int64_t m = 998244353) {\n        n = max(2, n);\n     \
    \   mod = m;\n        assert(2 <= mod && mod <= INT_MAX && 0 <= n && n < mod);\n\
    \        inv_.assign(n + 1, 1);\n        fact_.assign(n + 1, 1);\n        ifact_.assign(n\
    \ + 1, 1);\n        for (int64_t i = 2; i <= n; i++) {\n            inv_[i] =\
    \ mod - (mod / i) * inv_[mod % i] % mod;\n            fact_[i] = i * fact_[i -\
    \ 1] % mod;\n            ifact_[i] = (int64_t)ifact_[i - 1] * inv_[i] % mod;\n\
    \        }\n    }\n\n    /// @brief \u4E8B\u524D\u8A08\u7B97\u7BC4\u56F2\u306E\
    \u62E1\u5F35\n    /// @param n \u4E8B\u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\
    \u5024\n    /// @pre n < mod\n    /// @note \u62E1\u5F35\u6642 O(n - \u73FE\u5728\
    \u306E\u6700\u5927\u5024) \u975E\u62E1\u5F35\u6642 O(1)\n    void extend(int n)\
    \ {\n        assert(0 <= n && n < mod);\n        n = max(2, n);\n        int old\
    \ = fact_.size();\n        if (n < old) return;\n        inv_.resize(n + 1);\n\
    \        fact_.resize(n + 1);\n        ifact_.resize(n + 1);\n        for (int64_t\
    \ i = old; i <= n; i++) {\n            inv_[i] = mod - (mod / i) * inv_[mod %\
    \ i] % mod;\n            fact_[i] = i * fact_[i - 1] % mod;\n            ifact_[i]\
    \ = (int64_t)ifact_[i - 1] * inv_[i] % mod;\n        }\n    }\n\n    /// @brief\
    \ \u9006\u5143\n    /// @pre n >= 1\n    /// @note O(1)\uFF08\u975E\u62E1\u5F35\
    \u6642\uFF09\n    int64_t inv(int n) {\n        assert(n >= 1);\n        extend(n);\n\
    \        return inv_[n];\n    }\n\n    /// @brief \u968E\u4E57\n    /// @pre n\
    \ >= 0\n    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t fact(int\
    \ n) {\n        assert(n >= 0);\n        extend(n);\n        return fact_[n];\n\
    \    }\n\n    /// @brief \u968E\u4E57\u306E\u9006\u5143\n    /// @pre n >= 0\n\
    \    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t ifact(int\
    \ n) {\n        assert(n >= 0);\n        extend(n);\n        return ifact_[n];\n\
    \    }\n\n    /// @brief nPr\n    /// @pre n >= 0\n    /// @note O(1)\uFF08\u975E\
    \u62E1\u5F35\u6642\uFF09\n    int64_t nPr(int n, int r) {\n        assert(n >=\
    \ 0);\n        if (r < 0 || n < r) return 0;\n        extend(n);\n        return\
    \ (int64_t)fact_[n] * ifact_[n - r] % mod;\n    }\n\n    /// @brief nCr\n    ///\
    \ @pre n >= 0\n    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t\
    \ nCr(int n, int r) {\n        assert(n >= 0);\n        if (r < 0 || n < r) return\
    \ 0;\n        extend(n);\n        return (int64_t)fact_[n] * ifact_[r] % mod *\
    \ ifact_[n - r] % mod;\n    }\n\n    /// @brief nHr\n    /// @pre n >= 0, r >=\
    \ 0\n    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t nHr(int\
    \ n, int r) {\n        assert(n >= 0 && r >= 0);\n        if (n == 0) return r\
    \ == 0;\n        assert((int64_t)n + r - 1 < mod);\n        return nCr(n + r -\
    \ 1, r);\n    }\n\n    /// @brief \u591A\u9805\u4FC2\u6570\n    /// @param v \u5404\
    \u9805\u306E\u500B\u6570\n    /// @pre \u3059\u3079\u3066\u306E\u9805\u306F0\u4EE5\
    \u4E0A\u3067\u3042\u308B\u3053\u3068\n    /// @note O(v.size()) (\u975E\u62E1\u5F35\
    \u6642)\n    template <typename T>\n    int64_t multinomial(const vector<T> &v)\
    \ {\n        int64_t n = 0;\n        for (auto x : v) {\n            assert(x\
    \ >= 0);\n            n += x;\n        }\n        assert(n < mod);\n        extend(n);\n\
    \        int64_t res = fact_[n];\n        for (auto x : v) res = res * ifact_[x]\
    \ % mod;\n        return res;\n    }\n};\n"
  code: "#pragma once\n#include \"../base.hpp\"\n\n/// @brief mod\u4E0A\u306E\u8A08\
    \u7B97\n/// @pre mod\u306Fint\u306B\u53CE\u307E\u308B\u7D20\u6570\n/// @note \u5927\
    \u4F538e6\u306E\u69CB\u7BC9\u304C0.1\u79D2 \u6700\u521D\u306B\u5168\u90E8\u69CB\
    \u7BC9\u3057\u305F\u307B\u3046\u304C\u65E9\u3044\nstruct ModMath {\n    int64_t\
    \ mod;\n    vector<int> inv_, fact_, ifact_;\n\n    /// @brief \u521D\u671F\u5316\
    \n    /// @param n \u4E8B\u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\u5024\n  \
    \  /// @param m \u6CD5\n    /// @pre 0 <= n < m\n    /// @pre m \u306F\u7D20\u6570\
    \n    /// @note O(n)\n    ModMath(int n = 0, int64_t m = 998244353) {\n      \
    \  init(n, m);\n    }\n\n    /// @brief \u521D\u671F\u5316\n    /// @param n \u4E8B\
    \u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\u5024\n    /// @param m \u6CD5\n  \
    \  /// @pre 0 <= n < m\n    /// @pre m \u306F\u7D20\u6570\n    /// @note O(n)\n\
    \    void init(int n, int64_t m = 998244353) {\n        n = max(2, n);\n     \
    \   mod = m;\n        assert(2 <= mod && mod <= INT_MAX && 0 <= n && n < mod);\n\
    \        inv_.assign(n + 1, 1);\n        fact_.assign(n + 1, 1);\n        ifact_.assign(n\
    \ + 1, 1);\n        for (int64_t i = 2; i <= n; i++) {\n            inv_[i] =\
    \ mod - (mod / i) * inv_[mod % i] % mod;\n            fact_[i] = i * fact_[i -\
    \ 1] % mod;\n            ifact_[i] = (int64_t)ifact_[i - 1] * inv_[i] % mod;\n\
    \        }\n    }\n\n    /// @brief \u4E8B\u524D\u8A08\u7B97\u7BC4\u56F2\u306E\
    \u62E1\u5F35\n    /// @param n \u4E8B\u524D\u8A08\u7B97\u3059\u308B\u6700\u5927\
    \u5024\n    /// @pre n < mod\n    /// @note \u62E1\u5F35\u6642 O(n - \u73FE\u5728\
    \u306E\u6700\u5927\u5024) \u975E\u62E1\u5F35\u6642 O(1)\n    void extend(int n)\
    \ {\n        assert(0 <= n && n < mod);\n        n = max(2, n);\n        int old\
    \ = fact_.size();\n        if (n < old) return;\n        inv_.resize(n + 1);\n\
    \        fact_.resize(n + 1);\n        ifact_.resize(n + 1);\n        for (int64_t\
    \ i = old; i <= n; i++) {\n            inv_[i] = mod - (mod / i) * inv_[mod %\
    \ i] % mod;\n            fact_[i] = i * fact_[i - 1] % mod;\n            ifact_[i]\
    \ = (int64_t)ifact_[i - 1] * inv_[i] % mod;\n        }\n    }\n\n    /// @brief\
    \ \u9006\u5143\n    /// @pre n >= 1\n    /// @note O(1)\uFF08\u975E\u62E1\u5F35\
    \u6642\uFF09\n    int64_t inv(int n) {\n        assert(n >= 1);\n        extend(n);\n\
    \        return inv_[n];\n    }\n\n    /// @brief \u968E\u4E57\n    /// @pre n\
    \ >= 0\n    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t fact(int\
    \ n) {\n        assert(n >= 0);\n        extend(n);\n        return fact_[n];\n\
    \    }\n\n    /// @brief \u968E\u4E57\u306E\u9006\u5143\n    /// @pre n >= 0\n\
    \    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t ifact(int\
    \ n) {\n        assert(n >= 0);\n        extend(n);\n        return ifact_[n];\n\
    \    }\n\n    /// @brief nPr\n    /// @pre n >= 0\n    /// @note O(1)\uFF08\u975E\
    \u62E1\u5F35\u6642\uFF09\n    int64_t nPr(int n, int r) {\n        assert(n >=\
    \ 0);\n        if (r < 0 || n < r) return 0;\n        extend(n);\n        return\
    \ (int64_t)fact_[n] * ifact_[n - r] % mod;\n    }\n\n    /// @brief nCr\n    ///\
    \ @pre n >= 0\n    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t\
    \ nCr(int n, int r) {\n        assert(n >= 0);\n        if (r < 0 || n < r) return\
    \ 0;\n        extend(n);\n        return (int64_t)fact_[n] * ifact_[r] % mod *\
    \ ifact_[n - r] % mod;\n    }\n\n    /// @brief nHr\n    /// @pre n >= 0, r >=\
    \ 0\n    /// @note O(1)\uFF08\u975E\u62E1\u5F35\u6642\uFF09\n    int64_t nHr(int\
    \ n, int r) {\n        assert(n >= 0 && r >= 0);\n        if (n == 0) return r\
    \ == 0;\n        assert((int64_t)n + r - 1 < mod);\n        return nCr(n + r -\
    \ 1, r);\n    }\n\n    /// @brief \u591A\u9805\u4FC2\u6570\n    /// @param v \u5404\
    \u9805\u306E\u500B\u6570\n    /// @pre \u3059\u3079\u3066\u306E\u9805\u306F0\u4EE5\
    \u4E0A\u3067\u3042\u308B\u3053\u3068\n    /// @note O(v.size()) (\u975E\u62E1\u5F35\
    \u6642)\n    template <typename T>\n    int64_t multinomial(const vector<T> &v)\
    \ {\n        int64_t n = 0;\n        for (auto x : v) {\n            assert(x\
    \ >= 0);\n            n += x;\n        }\n        assert(n < mod);\n        extend(n);\n\
    \        int64_t res = fact_[n];\n        for (auto x : v) res = res * ifact_[x]\
    \ % mod;\n        return res;\n    }\n};"
  dependsOn:
  - include/base.hpp
  isVerificationFile: false
  path: include/math/ModMath.hpp
  requiredBy: []
  timestamp: '2026-12-02 21:49:20+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - verify/math/ModMath_multinomial.test.cpp
  - verify/math/ModMath.test.cpp
documentation_of: include/math/ModMath.hpp
layout: document
title: "ModMath(\u6570\u5B66\u95A2\u9023\u306E\u4E8B\u524D\u8A08\u7B97\u3092\u3059\
  \u308Bstruct)"
---

## 概要

mod上のnCrなどの数学関連

- 前提: mod は素数
- 備考: 大体 8e6 の構築が0.1秒 オーダーは変わらないが最初に全部構築したほうが早い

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