---
title: 線形篩 (最小素因数)
documentation_of: //src/math/Sieve.hpp
---

## 使い方

- `Sieve(ll n)`：$n$ 以下の最小素因数と素数を求める．$O(n)$
- `lpf[x]`：$x$ の最小素因数 ($x \ge 2$)．$x$ が素数 $\iff$ `lpf[x] == x`
- `pr`：$n$ 以下の素数
- `v<pair<ll, ll>> factor(ll x)`：$x$ ($1 \le x \le n$) を (素数, 指数) の列に分解する．$O(\log x)$
