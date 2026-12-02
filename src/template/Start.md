本番の最初にやること (上から順に. 1 人で 15 分くらい)

1. ターミナルで `g++ --version` が 13 系か確かめる
2. `codium ~/.bashrc` を開き, 末尾に settings.sh の 3 行 (alias g, ulimit, setxkbmap) を打って保存. `source ~/.bashrc`
3. `mkdir ~/w && cd ~/w && codium .` で作業フォルダを開く
4. template.hpp を `a.cpp` に打つ. `hash.sh` も打ち, `sh hash.sh < a.cpp` の結果が見出しの md5 と一致するか確かめる (ずれたら打ち間違い)
5. 動作確認. 次の 2 つが通れば OK
    - `g a.cpp && ./a.out` → 何も出ずに終わる
    - `g -DSTRESS a.cpp && ./a.out` → `ok`
6. 問題ごとにコピー: `for c in {A..M}; do cp a.cpp $c.cpp; done`

問題を解くとき

- サンプル: `cat > in` で貼り付けて Ctrl + D → `g A.cpp && ./a.out < in`
- `g` はデバッグ用で遅い. 実行時間を見るときは `g++ -std=gnu++20 -O2 A.cpp && time ./a.out < in`
- 入力と出力は main の `#else` と `#endif` の間に書く. 「0 で終わる複数ケース」なら `while(cin >> n && n)`
- WA で詰まったら guchoku を書き, `g -DSTRESS A.cpp && ./a.out`. 反例が出たらそれを手で追う. 乱数の作り方は問題に合わせて変える
