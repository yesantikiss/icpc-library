# コンパイル (ジャッジは g++ -x c++ -g -O2 -std=gnu++20 -static)
alias g='g++ -std=gnu++20 -O2 -Wall -g -D_GLIBCXX_DEBUG -fsanitize=address,undefined'
ulimit -s unlimited  # 深い再帰で落ちないように
# 使い方: g a.cpp && ./a.out < in
# Caps Lock を Ctrl に変更
setxkbmap -option ctrl:nocaps
