---
title: 幾何の基本
documentation_of: //src/geometry/Geometry.hpp
---

## 使い方

点は `complex<ld>` で表す．`abs(p)` で長さ，`norm(p)` で長さの 2 乗，`arg(p)` で偏角，`polar(r, t)` で極座標から点を作れる．

- `ll sgn(ld x)`：誤差 `EPS` 込みの符号
- `ld dot(Pt a, Pt b)` / `ld cross(Pt a, Pt b)`：内積と外積
- `Pt proj(Pt a, Pt b, Pt p)`：$p$ から直線 $ab$ に下ろした垂線の足
- `Pt refl(Pt a, Pt b, Pt p)`：直線 $ab$ について $p$ と対称な点
- `ll ccw(Pt a, Pt b, Pt p)`：$a \to b$ から見た $p$ の位置
  - $1$：左 (反時計回り)，$-1$：右 (時計回り)，$2$：$a$ の後ろ，$-2$：$b$ の先，$0$：線分 $ab$ 上
