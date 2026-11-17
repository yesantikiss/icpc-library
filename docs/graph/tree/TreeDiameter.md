---
title: 木の直径
documentation_of: //src/graph/tree/TreeDiameter.hpp
---

## 使い方

- `vl diameter(const vvl& g)`：木の直径になるパスの頂点列を返す．直径の長さは `ssize(p) - 1`
  - 木の中心は `p[(ssize(p) - 1) / 2]` と `p[ssize(p) / 2]` (長さが偶数なら同じ頂点)
  - 頂点 $x$ から最も遠い頂点までの距離は，直径の両端からの距離の大きい方

計算量 $O(n)$ (BFS 2 回)
