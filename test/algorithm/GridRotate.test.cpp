// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/algorithm/GridRotate.hpp"

int main() {
   // 向きを取り違えていないか, 手で書いた例で確かめる
   v<string> s{"ab", "cd", "ef"};
   assert((rot(s) == v<string>{"eca", "fdb"}));
   assert((rot(rot(s)) == v<string>{"fe", "dc", "ba"}));
   assert((rot(rot(rot(s))) == v<string>{"bdf", "ace"}));

   mt19937 rnd(1);
   rep(trial, 1000) {
      ll H = rnd() % 7 + 1, W = rnd() % 7 + 1;
      v<v<ll>> a(H, v<ll>(W));
      rep(i, H) rep(j, W) a[i][j] = rnd() % 1000;
      auto b = rot(a);
      assert(ssize(b) == W && ssize(b[0]) == H);
      rep(i, W) rep(j, H) assert(b[i][j] == a[H - 1 - j][i]);
      assert(rot(rot(rot(b))) == a);
   }
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
