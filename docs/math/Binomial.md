---
title: 二項係数
documentation_of: //src/math/Binomial.hpp
---

## 使い方

`MOD` は素数，`n < MAX` であること．

- `COMinit()`：階乗とその逆元のテーブルを作る．最初に 1 回だけ呼ぶ
- `ll COM(ll n, ll k)`：$\binom{n}{k} \bmod \mathrm{MOD}$．$n < 0$，$k < 0$，$k > n$ のときは $0$
- `fac[n]`，`finv[n]`，`inv[n]`：$n!$，$1/n!$，$1/n$

計算量 `COMinit` は $O(\mathrm{MAX})$，`COM` は $O(1)$
