---
title: Aho-Corasick
documentation_of: //src/string/AhoCorasick.hpp
---

## 使い方

英小文字 (`'a'` 〜 `'z'`) の文字列の集合でトライを作り，失敗リンクを張る．別の文字種なら `K` と `ch - 'a'` を変える．

- `ll add(const string& s)`：$s$ を追加して，終端の頂点番号を返す
- `void build()`：失敗リンクを張る．以後 `to[x][c]` は失敗時の遷移も含めた遷移先になる
- `to[x][c]` / `par[x]` / `link[x]`：遷移先，親，失敗リンク
- `ord`：頂点の BFS 順．失敗リンクに沿った DP はこの逆順で `link[x]` へ足し込む

計算量 $O(K \sum |s|)$
