// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/algorithm/GridRotate.hpp"

int main() {
   // 向きを取り違えていないか, 手で書いた例で確かめる
   V<string> s{"ab", "cd", "ef"};
   assert((rot(s) == V<string>{"eca", "fdb"}));
   assert((rot(rot(s)) == V<string>{"fe", "dc", "ba"}));
   assert((rot(rot(rot(s))) == V<string>{"bdf", "ace"}));

   mt19937 rnd(1);
   rep(trial, 0, 1000) {
      ll H = rnd() % 7 + 1, W = rnd() % 7 + 1;
      V<V<ll>> a(H, V<ll>(W));
      rep(i, 0, H) rep(j, 0, W) a[i][j] = rnd() % 1000;
      auto b = rot(a);
      assert(sz(b) == W && sz(b[0]) == H);
      rep(i, 0, W) rep(j, 0, H) assert(b[i][j] == a[H - 1 - j][i]);
      assert(rot(rot(rot(b))) == a);
   }
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
