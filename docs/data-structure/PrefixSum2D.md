---
title: 二次元累積和 (二次元いもす法)
documentation_of: //src/data-structure/PrefixSum2D.hpp
---

## 使い方

0-indexed，半開区間 $[y_1, y_2) \times [x_1, x_2)$ で扱う．加算をすべて済ませてから `build` し，その後に和を求める．

- `PrefixSum2D(ll H, ll W)`：$H \times W$ の 0 のグリッドを作る
- `void add(ll y1, ll x1, ll y2, ll x2, ll v)`：長方形に $v$ を足す
- `void add(ll y, ll x, ll v)`：1 マスに $v$ を足す
- `void build()`：累積和を作る．$O(HW)$
- `ll sum(ll y1, ll x1, ll y2, ll x2)`：長方形の和を返す
- `ll get(ll y, ll x)`：1 マスの値を返す

`add`, `sum`, `get` は $O(1)$
