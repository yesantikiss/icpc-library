---
title: Potential DSU (重み付き Union-Find)
documentation_of: //src/data-structure/PotentialDSU.hpp
---

## 使い方

各頂点にポテンシャル $\mathrm{pot}$ があり，差 $\mathrm{pot}[b] - \mathrm{pot}[a]$ を管理する Union-Find．

- `PotentialDSU(ll n)`：$n$ 頂点で初期化する
- `ll leader(ll x)` / `bool same(ll a, ll b)` / `ll size(ll x)`：通常の DSU と同じ
- `bool merge(ll a, ll b, ll w)`：$\mathrm{pot}[b] - \mathrm{pot}[a] = w$ という条件を追加する．すでに同じ成分なら何もせず `false` を返す (矛盾するかは `diff` で確かめる)
- `ll diff(ll a, ll b)`：$\mathrm{pot}[b] - \mathrm{pot}[a]$ を返す．`same(a, b)` のときだけ呼ぶ

計算量 $O(\alpha(n))$ / クエリ
