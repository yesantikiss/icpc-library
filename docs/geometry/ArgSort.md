---
title: 偏角ソート
documentation_of: //src/geometry/ArgSort.hpp
---

## 使い方

- `bool arg_less(complex<ll> a, complex<ll> b)`：`atan2` の順 ($(-\pi, \pi]$) で比べる．原点は偏角 $0$ と同じ扱い
  - `sort(ALL(p), arg_less)` のように使う．偏角が同じ点どうしの順は決まらない
  - 誤差が出ないように整数で比べる．座標は $10^9$ 程度まで

計算量 $O(1)$
