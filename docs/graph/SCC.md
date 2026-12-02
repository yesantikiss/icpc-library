---
title: 強連結成分分解
documentation_of: //src/graph/SCC.hpp
---

## 使い方

ACL の `scc_graph` とほぼ同じ．再帰を使わないのでスタック制限を気にしなくてよい．

- `SCC g(n)`：$n$ 頂点の有向グラフ
- `g.add_edge(a, b)`：辺 $a \to b$ を張る
- `vvl g.scc()`：成分のリストをトポロジカル順 (辺は前の成分から後ろの成分へ向かう) で返す
  - 呼んだ後は `g.id[x]` が $x$ の成分の番号

計算量 $O(n + m)$
