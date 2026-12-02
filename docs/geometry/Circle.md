---
title: 円の交点
documentation_of: //src/geometry/Circle.hpp
---

## 使い方

`Geometry.hpp` が必要．交点を 0〜2 個返す (接するときは 1 個)．

- `v<Pt> isec_cl(Pt c, ld r, Pt a, Pt b)`：中心 $c$ 半径 $r$ の円と直線 $ab$
- `v<Pt> isec_cc(Pt c1, ld r1, Pt c2, ld r2)`：2 円．同じ円のときは空
