---
title: Cartesian Tree
documentation_of: //src/data-structure/CartesianTree.hpp
---

## 使い方

- `vl cartesian(const vl& a)`：最小値を根とするデカルト木の親の配列を返す．根の親は $-1$．同じ値なら左が親
  - 最大値を根にするときは `a[i] < a[st.back()]` の不等号を逆にする

計算量 $O(n)$
