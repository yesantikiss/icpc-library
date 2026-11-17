---
title: HLD (重軽分解)
documentation_of: //src/graph/tree/HLD.hpp
---

## 使い方

木を重軽分解して，LCA・パス上の頂点・パスの区間分解を求める．グラフは `vvl` (隣接リスト) で渡す．

- `HLD(const vvl& g, ll r = 0)`：$r$ を根として構築する．$O(n)$
- `in[x]`：頂点 $x$ の列上の位置．部分木 $x$ は `[in[x], in[x] + sz[x])`
- `ll lca(ll a, ll b)` / `ll dist(ll a, ll b)`：LCA と距離
- `ll la(ll a, ll k)`：$a$ の $k$ 個上の祖先 ($k \le$ `dep[a]`)
- `ll jump(ll a, ll b, ll k)`：パス $a \to b$ で $a$ から $k$ 番目の頂点．なければ $-1$
- `void path(ll a, ll b, bool e, F f)`：パス $a \to b$ を区間に分けて，順に `f(l, r, rev)` を呼ぶ
  - `rev` が `true` の区間は `r-1, ..., l` の順に読む．可換な演算なら無視してよい
  - `e = true` なら辺についての区間になる (辺は深い方の頂点の位置に載せる)
  - `l == r` で呼ばれることもある

`lca`, `la`, `jump`, `path` は $O(\log n)$ (`path` は区間の数が $O(\log n)$)
