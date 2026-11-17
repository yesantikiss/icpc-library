---
title: 永続セグメント木
documentation_of: //src/data-structure/PersistentSegTree.hpp
---

## 使い方

一点代入・区間和の永続セグメント木．版は根の頂点番号で表し，頂点 $0$ が全部 $0$ の版．

- `PersistentSegTree(ll n)`：長さ $n$ (添字は $[0, n)$)
- `ll set(ll t, ll i, ll x)`：版 $t$ の $i$ 番目を $x$ にした新しい版を返す．版 $t$ はそのまま残る
- `ll sum(ll t, ll l, ll r)`：版 $t$ の $[l, r)$ の和
- 和以外の演算にするときは，`set` の `val[a] + val[b]`，`sum` の `+` と `return 0` を変える
- 最新の版だけ使えば動的セグメント木になる．$n$ は $10^{18}$ 程度まで使える
- 初期値があるときは $i = 0, 1, \dots$ の順に `set` する

計算量 $O(\log n)$ / クエリ，頂点は `set` 1 回で $O(\log n)$ 個増える
