---
title: 区間 map
documentation_of: //src/data-structure/IntervalMap.hpp
---

## 使い方

数直線全体を区間 $[l, r)$ に分けて，区間ごとに値を持つ．隣り合う区間が同じ値なら 1 つにまとめる．

- `IntervalMap(ll x = 0)`：全体を $x$ で初期化する
- `ll get(ll x)`：点 $x$ の値
- `void assign(ll l, ll r, ll x)`：$[l, r)$ を $x$ にする
- `void assign(ll l, ll r, ll x, auto f)`：上書きされる各区間について，切り取った範囲で `f(L, R, 値)` を呼んでから $x$ にする．区間の個数や長さの集計に使う
- `m`：区間の左端から値への `map`．先頭の左端は `-inf`

計算量 `assign` はならし $O(\log n)$ ($n$ は区間の数)
