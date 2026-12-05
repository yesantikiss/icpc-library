---
title: 中国剰余定理 (Chinese Remainder Theorem)
documentation_of: //src/math/CRT.hpp
---

## 使い方

- `crt(r1, m1, r2, m2)`：$x \equiv r_1 \pmod{m_1}, x \equiv r_2 \pmod{m_2}$ の解を `{x, lcm(m1, m2)}` で返す．解なしなら `{0, -1}`．
- `crt(r, m)`：複数の式をまとめて解く．返り値は同じ．
- 法は互いに素でなくてよい．$\mathrm{lcm}$ が `ll` に収まること．$O(n \log \max m)$ 時間
