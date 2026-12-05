# ~/.bashrc の末尾に打つ. ジャッジは g++ -x c++ -g -O2 -std=gnu++20 -static
alias bd='g++ -std=gnu++20 -O2 -Wall -g -D_GLIBCXX_DEBUG -fsanitize=address,undefined'
alias io='./a.out < in.txt > out.txt'
ulimit -s unlimited  # 深い再帰で落ちないように
setxkbmap -option ctrl:nocaps  # Caps Lock を Ctrl に変更
