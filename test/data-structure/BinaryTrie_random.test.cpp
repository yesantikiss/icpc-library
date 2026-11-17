// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/aplusb
#include "test/template.hpp"
#include "src/data-structure/BinaryTrie.hpp"

// 多重集合を配列で持つ素朴な実装と比べる
int main() {
   mt19937 rnd(1);
   rep(trial, 100) {
      BinaryTrie bt;
      vl a;
      rep(q, 100) {
         ll x = rnd() % 16;
         if(rnd() % 3 || a.empty()) bt.add(x), a.push_back(x);
         else {
            ll i = rnd() % ssize(a);
            bt.add(a[i], -1);
            a.erase(a.begin() + i);
         }
         ll m = rnd() % 16;
         vl b;
         foreach(y, a) b.push_back(y ^ m);
         sort(ALL(b));
         rep(k, ssize(b)) assert(bt.kth(k, m) == b[k]);
         rep(y, 33) assert(bt.less(y, m) == lower_bound(ALL(b), y) - b.begin());
         rep(y, 16) assert(bt.count(y) == count(ALL(a), y));
      }
   }
   ll x, y;
   cin >> x >> y;
   cout << x + y << '\n';
}
