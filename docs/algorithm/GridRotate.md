---
title: グリッドの回転
documentation_of: //src/algorithm/GridRotate.hpp
---

## 使い方

- `V<T> rot(const V<T>& a)`：$H \times W$ のグリッド $a$ を時計回りに 90° 回した $W \times H$ のグリッド $b$ を返す．$b[i][j] = a[H-1-j][i]$
  - `T` は `string` でも `V<ll>` などでもよい．$a$ は空でないこと
  - 180° は `rot(rot(a))`，反時計回りの 90° は `rot(rot(rot(a)))`

計算量 $O(HW)$
