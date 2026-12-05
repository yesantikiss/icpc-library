本番の最初にやること (上から順に. 1 人で 15 分くらい)

- (1) ターミナルで `g++ --version` が 13 系か確かめる
- (2) `codium ~/.bashrc` を開き, 末尾に settings.sh を打って保存. `source ~/.bashrc`
- (3) `mkdir ~/w && cd ~/w && touch in.txt out.txt && codium .` で作業フォルダを開く. in.txt と out.txt は Ctrl + \\ で画面を分けて横に並べる (out.txt は書き換わると自動で更新される)
- (4) template.hpp を `a.cpp` に打つ. `hash.sh` も打ち, `sh hash.sh < a.cpp` の結果が見出しの md5 と一致するか確かめる (ずれたら打ち間違い)
- (5) 動作確認. `compileg++ a.cpp && ./a.out` が何も出さずに終わり, `g++ -std=gnu++20 -O2 -DSTRESS a.cpp && ./a.out` が `ok` を出せば OK
- (6) 問題ごとにコピー: `for c in {A..M}; do cp a.cpp $c.cpp; done`

問題を解くとき

- サンプル: `in.txt` に貼って保存 → `compileg++ A.cpp && io` で out.txt に出る (compileg++ の使い方は別紙)
- 時間を見るときは `time io`
- 入力と出力は main の `#else` と `#endif` の間に書く. 「0 で終わる複数ケース」なら `while(cin >> n && n)`
- WA で詰まったら guchoku を書き, `g++ -std=gnu++20 -O2 -DSTRESS A.cpp && ./a.out`. 反例が出たらそれを手で追う. 乱数の作り方は問題に合わせて変える
