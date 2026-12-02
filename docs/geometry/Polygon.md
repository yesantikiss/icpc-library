---
title: 多角形
documentation_of: //src/geometry/Polygon.hpp
---

## 使い方

`Geometry.hpp` が必要．多角形は頂点を順に並べた `v<Pt>`．

- `ld area(const v<Pt>& p)`：符号付き面積．反時計回りなら正
- `ll contains(const v<Pt>& p, Pt q)`：$q$ が内部なら $2$，辺上なら $1$，外部なら $0$．凸でなくてよい
- `v<Pt> convex_hull(v<Pt> p)`：凸包を反時計回りで返す．辺上の点は含めない．全点が一直線上なら両端の 2 点

計算量 `area`, `contains` は $O(n)$，`convex_hull` は $O(n \log n)$
