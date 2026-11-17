# icpc-library

OECU_Programming_Circle (Osaka Electro-Communication University) の ICPC 用ライブラリです．紙に印刷して手で写すことを前提に，短く書いています．

- [cp-library](https://github.com/yesantikiss/cp-library) のライブラリを，`src/template/template.hpp` (`ll`, `V`, `rep` など) を前提に書き直したものが中心です
- 土台として [tatyam-prime/ICPC_notebook](https://github.com/tatyam-prime/ICPC_notebook) (パブリックドメイン) の PDF 生成・ハッシュ・verify の仕組みとライブラリを使っています
- 各ファイルの見出しにある md5 は，写したコードを `sh src/template/hash.sh` に通して打ち間違いを確かめるためのものです

以下は ICPC_notebook の説明をそのまま残しています．

## private なコピーを作るには

1. 新規 private repository を作る
2. repository の Settings -> Actions -> Workflow permissions を Read and Write に設定
3. `git clone https://github.com/tatyam-prime/ICPC_notebook.git && cd ICPC_notebook`
4. `git remote set-url origin {your_private_repository_url}`
5. `git commit -m "test" --allow-empty && git push`
6. workflow が動くことを確認
7. [README.md](README.md) をいい感じに修正

## 内容を変更するには

1. [src/\*/\*](src/) の中身を変更する
2. [build/build.js](build/build.js) の設定項目を変更する
3. commit & push

### その他

- [Makefile](Makefile) で clang-format による自動フォーマットを行っています．フォーマットの設定は [.clang-format](.clang-format) で変更できます．
- .md 中の数式 (`$...$` / `$$...$$`) はビルド時に MathJax で SVG に変換されます．中身は TeX としてそのまま解釈されます．
- CI は PDF から行が欠落していないかを [build/check_pdf.py](build/check_pdf.py) で確認し，欠落があれば PDF を公開したうえで失敗します．

## 手元で動かすには

### 事前にインストールするもの

- node.js
- npm
    - `brew install node` / <https://learn.microsoft.com/ja-jp/windows/dev-environment/javascript/nodejs-on-wsl>
- clang-format
    - `brew install clang-format` / `sudo apt install clang-format`
- vivliostyle
    - `npm install -g @vivliostyle/cli`
- その他依存関係
    - `npm install`
- (使うなら) competitive-verifier
    - `uv tool install competitive-verifier`
- (使うなら) pdftotext
    - `brew install poppler` / `sudo apt install poppler-utils`

### PDF を生成する

1. `make build`

### PDF から行が欠落していないか確認する

1. `make check`

### competitive-verifier で verify

1. `make verify`

### competitive-verifier ページを生成

1. `make serve`
