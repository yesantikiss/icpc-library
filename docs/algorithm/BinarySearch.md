---
title: 二分探索
documentation_of: //src/algorithm/BinarySearch.hpp
---

## 使い方

- `ll bin_search(ll ok, ll ng, auto f)`：`f(ok) = true`，`f(ng) = false` で，その間で `f` が単調なとき，`true` になる側の境界を返す
  - `ok < ng` でも `ok > ng` でもよい．`f(ok)`，`f(ng)` は呼ばない
  - `f` の中のオーバーフローに注意 (例: `x * x` なら `ng` を $2 \times 10^9$ 程度にする)

計算量 $O(\log |ok - ng|)$ 回の `f`
