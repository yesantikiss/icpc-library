// ランダムテスト: g -DSTRESS a.cpp && ./a.out (外せばふつうの提出)
// 正解が何通りもある問題は != の代わりに check(n, a, solve(n, a)) で判定
// グローバル変数はケースごとに初期化する
ll solve(ll n, vl a) { return 0; }
ll guchoku(ll n, vl a) { return 0; }
int main() {
#ifdef STRESS
   mt19937 rng(1);
   rep(k, 100000) {
      ll n = rng() % 8 + 1;
      vl a(n);
      foreach(x, a) x = rng() % 10 + 1;
      // 木: for(ll i = 1; i < n; i++) p[i] = rng() % i;
      if(solve(n, a) != guchoku(n, a)) {
         cerr << n << "\n";
         foreach(x, a) cerr << x << " ";
         cerr << "\n" << solve(n, a) << " " << guchoku(n, a) << "\n";
         return 1;
      }
   }
   cerr << "ok\n";
#else
   ll n;
   cin >> n;
   vl a(n);
   foreach(x, a) cin >> x;
   cout << solve(n, a) << "\n";
#endif
}
