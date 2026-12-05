# ~/.bashrc の末尾に打つ. ジャッジは g++ -x c++ -g -O2 -std=gnu++20 -static
alias bd='compileg++'  # 運営提供のコンパイル (使い方は別紙)
alias io='./a.out < in.txt > out.txt'
ulimit -s unlimited  # 深い再帰で落ちないように
setxkbmap -option ctrl:nocaps  # Caps Lock を Ctrl に変更
