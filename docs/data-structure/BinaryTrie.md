---
title: Binary Trie
documentation_of: //src/data-structure/BinaryTrie.hpp
---

## 使い方

$0$ 以上 $2^B$ 未満 ($B = 30$) の整数の多重集合．引数 $m$ を渡すと，全要素を $\oplus m$ した集合として扱う．

- `void add(ll x, ll k = 1)`：$x$ を $k$ 個入れる．$k < 0$ なら消す (入っている個数より多く消さないこと)
- `ll count(ll x)`：$x$ の個数
- `ll kth(ll k, ll m = 0)`：$\oplus m$ した集合で小さい方から $k$ 番目 (0-indexed) の値．$\oplus m$ した後の値を返す
  - $\min_a (a \oplus x)$ は `kth(0, x)`
- `ll less(ll x, ll m = 0)`：$\oplus m$ した集合で $x$ 未満の個数 ($x \le 2^B$)

計算量 $O(B)$ / クエリ
