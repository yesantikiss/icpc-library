本番の最初にやること (上から順に. 1 人で 15 分くらい)

1. ターミナルで `g++ --version` が 13 系か確かめる
2. `codium ~/.bashrc` を開き, 末尾に settings.sh を打って保存. `source ~/.bashrc`
3. `mkdir ~/w && cd ~/w && touch in.txt out.txt && codium .` で作業フォルダを開く. in.txt と out.txt は Ctrl + \\ で画面を分けて横に並べる (out.txt は書き換わると自動で更新される)
4. template.hpp を `a.cpp` に打つ. `hash.sh` も打ち, `sh hash.sh < a.cpp` の結果が見出しの md5 と一致するか確かめる (ずれたら打ち間違い)
5. 動作確認. 次の 2 つが通れば OK
    - `bd a debug && ./a.out` → 何も出ずに終わる
    - `bd a -DSTRESS && ./a.out` → `ok`
6. 問題ごとにコピー: `for c in {A..M}; do cp a.cpp $c.cpp; done`

問題を解くとき

- サンプル: `in.txt` に貼って保存 → `bd A && io` で out.txt に出る. 画面に出すなら `io term`
- 落ちる・怪しいときは `bd A debug && io` (遅いので時間は見ない). 時間を見るときは `bd A && time io`
- 入力と出力は main の `#else` と `#endif` の間に書く. 「0 で終わる複数ケース」なら `while(cin >> n && n)`
- WA で詰まったら guchoku を書き, `bd A -DSTRESS && ./a.out`. 反例が出たらそれを手で追う. 乱数の作り方は問題に合わせて変える
