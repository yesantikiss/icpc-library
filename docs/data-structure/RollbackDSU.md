---
title: Rollback DSU
documentation_of: //src/data-structure/RollbackDSU.hpp
---

## 使い方

`merge` を新しい順に取り消せる Union-Find．経路圧縮はせず，union by size だけで併合する．

- `RollbackDSU(ll n)`：$n$ 頂点で初期化する
- `ll leader(ll x)` / `bool same(ll a, ll b)` / `ll size(ll x)`：通常の DSU と同じ
- `bool merge(ll a, ll b)`：$a, b$ を併合する．新たに併合したら `true`．同じ成分でも履歴を積むので，`merge` 1 回と `undo` 1 回が対応する
- `void undo()`：直前の `merge` を取り消す
- `ll snapshot()` / `void rollback(ll s)`：`snapshot()` を呼んだ時点の状態まで戻す

計算量 $O(\log n)$ / クエリ ( `undo` は $O(1)$ )
