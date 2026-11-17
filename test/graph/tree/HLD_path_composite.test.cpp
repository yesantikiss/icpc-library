// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/vertex_set_path_composite
#include "test/template.hpp"
#include "src/graph/tree/HLD.hpp"

// 向きのある演算 (一次関数の合成) で path の rev を確かめる
const ll mod = 998244353;
using F = pair<ll, ll>;                                                                      // x -> a x + b
F op(F f, F g) { return {f.first * g.first % mod, (f.second * g.first + g.second) % mod}; }  // f のあとに g

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, Q;
   cin >> N >> Q;
   v<F> a(N);
   foreach(f, a) cin >> f.first >> f.second;
   vvl g(N);
   rep(i, N - 1) {
      ll u, w;
      cin >> u >> w;
      g[u].push_back(w);
      g[w].push_back(u);
   }
   HLD hld(g);
   // 左から合成した値と右から合成した値を両方持つセグメント木
   ll M = 1;
   while(M < N) M *= 2;
   v<F> L(M * 2, {1, 0}), R(M * 2, {1, 0});
   auto set = [&](ll i, F f) {
      i += M;
      L[i] = R[i] = f;
      while(i /= 2) L[i] = op(L[i * 2], L[i * 2 + 1]), R[i] = op(R[i * 2 + 1], R[i * 2]);
   };
   auto prod = [&](ll l, ll r, bool rev) {
      F sl = {1, 0}, sr = {1, 0};
      for(l += M, r += M; l < r; l /= 2, r /= 2) {
         if(l & 1) sl = rev ? op(R[l++], sl) : op(sl, L[l++]);
         if(r & 1) sr = rev ? op(sr, R[--r]) : op(L[--r], sr);
      }
      return rev ? op(sr, sl) : op(sl, sr);
   };
   rep(i, N) set(hld.in[i], a[i]);
   while(Q--) {
      ll t, x, y, z;
      cin >> t >> x >> y >> z;
      if(t == 0) set(hld.in[x], {y, z});
      else {
         F f = {1, 0};
         hld.path(x, y, false, [&](ll l, ll r, bool rev) { f = op(f, prod(l, r, rev)); });
         cout << (f.first * z + f.second) % mod << '\n';
      }
   }
}
