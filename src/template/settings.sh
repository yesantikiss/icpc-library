# ~/.bashrc の末尾に打つ. ジャッジは g++ -x c++ -g -O2 -std=gnu++20 -static
# bd A: A.cpp をビルドして a.out を作る. bd A debug で sanitizer つき, bd A -DSTRESS も可
bd() {
   f=
   for x in "${@:2}"; do
      [ "$x" = debug ] && x="-g -D_GLIBCXX_DEBUG -fsanitize=address,undefined"
      f="$f $x"
   done
   g++ -std=gnu++20 -O2 -Wall $f ${1:-a}.cpp
}
# io: in.txt を a.out に流して結果を表示 (io B.txt で別の入力)
io() { ./a.out < ${1:-in.txt}; }
ulimit -s unlimited  # 深い再帰で落ちないように
setxkbmap -option ctrl:nocaps  # Caps Lock を Ctrl に変更
