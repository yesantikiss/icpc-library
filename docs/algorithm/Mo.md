---
title: Mo's algorithm
documentation_of: //src/algorithm/Mo.hpp
---

## 使い方

- `void mo(ll n, const v<pair<ll, ll>>& qs, A add, D del, O out)`：長さ $n$ の列に対するクエリ $[l, r)$ を並べ替えて処理する
  - `add(i)`：区間に $i$ 番目を入れる / `del(i)`：区間から $i$ 番目を出す
  - `out(j)`：区間が $j$ 番目のクエリと一致したときに呼ばれる
  - 左端と右端で処理を変えたいときは，`add` / `del` の中で今の区間の端と比べる

計算量 $O(n \sqrt{q})$ 回の `add` / `del`
