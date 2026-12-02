---
title: 2-SAT
documentation_of: //src/graph/TwoSAT.hpp
---

## 使い方

ACL の `two_sat` と同じ．`SCC.hpp` が必要．

- `TwoSAT ts(n)`：変数 $x_0, \dots, x_{n-1}$
- `ts.add_clause(i, f, j, g)`：「$x_i = f$ または $x_j = g$」を加える
  - $x_i = f$ にしたいときは `add_clause(i, f, i, f)`
- `bool ts.satisfiable()`：条件を満たす割り当てがあるか
- `v<bool> ts.answer()`：`satisfiable()` が true だった後で呼ぶと，満たす割り当てを 1 つ返す

計算量 $O(n + m)$
