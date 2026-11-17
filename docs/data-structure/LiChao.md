---
title: Li Chao Tree
documentation_of: //src/data-structure/LiChao.hpp
---

## 使い方

直線・線分を追加して，ある $x$ での最小値を求める．頂点は必要になったときだけ作る．

- `LiChao(ll lo, ll hi)`：$x$ は $[lo, hi)$ の整数
- `void add(ll a, ll b)`：直線 $y = ax + b$ を追加する．$O(\log(hi - lo))$
- `void add(ll a, ll b, ll L, ll R)`：$x \in [L, R)$ の線分を追加する．$O(\log^2(hi - lo))$
- `ll get(ll x)`：$x$ での最小値．直線がなければ `inf`．$O(\log(hi - lo))$
- 最大値がほしいときは $-a, -b$ を入れて，答えを $-1$ 倍する
- $ax + b$ が `ll` に収まり，$b <$ `inf` であること
