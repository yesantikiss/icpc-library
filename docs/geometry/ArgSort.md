---
title: 偏角ソート
documentation_of: //src/geometry/ArgSort.hpp
---

## 使い方

- `bool arg_less(complex<ll> a, complex<ll> b)`：x 軸の負の側のすぐ下から反時計回りの順 (`atan2` と同じ順) で比べる．原点は x 軸の正の側と同じ扱い．計算は整数だけで行う
  - `sort(ALL(p), arg_less)` のように使う．偏角が同じ点どうしの順は決まらない
  - 外積が `ll` に収まるよう，座標は $10^9$ 程度まで

計算量 $O(1)$
