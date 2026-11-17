---
title: 有理数
documentation_of: //src/math/Fraction.hpp
---

## 使い方

- `Frac(ll x = 0, ll y = 1)`：$x / y$ ($y \ne 0$)．常に既約で分母は正
- `+`, `-`, `*`, `/`, `<`, `==`
- 計算途中の積 (分子 × 分母) が `ll` に収まること．比較だけは `__int128` で行う
- 足りなければ `ll` を `__int128` に置き換える (`gcd` は自分で書く)
