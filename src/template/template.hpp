#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
#define ALL(a) (a).begin(), (a).end()
#define rep(i, n) for(ll i = 0; i < (n); ++i)
#define rrep(i, n) for(ll i = (n)-1; i >= 0; --i)
#define foreach(i, n) for(auto& i : (n))
template<class T, class U> bool chmax(T& a, U b) { return a < b ? a = b, 1 : 0; }
template<class T, class U> bool chmin(T& a, U b) { return a > b ? a = b, 1 : 0; }
#define popcount __builtin_popcountll
template<class T> using v = vector<T>;
template<class T> using vv = v<v<T>>;
template<class T> using vvv = vv<v<T>>;
using vl = v<ll>;
using vvl = vv<ll>;
const ll inf = 4e18;

// 入力を受け取って答えを返す. 引数と戻り値は問題に合わせて変える
// グローバル変数を使うなら solve の先頭で初期化する
ll solve(ll n, vl a) { return 0; }
// 愚直解 (遅くてよい, 確実に正しく). WA で詰まったら書く
ll guchoku(ll n, vl a) { return 0; }
int main() {
   cin.tie(0)->sync_with_stdio(0);
#ifdef STRESS  // g -DSTRESS a.cpp && ./a.out で solve と guchoku を比べる
   mt19937 rng(1);
   rep(k, 100000) {
      ll n = rng() % 8 + 1;  // 小さく作ると反例が読みやすい
      vl a(n);
      foreach(x, a) x = rng() % 10 + 1;
      // 木: for(ll i = 1; i < n; i++) p[i] = rng() % i;
      // 正解が何通りもあるなら != の代わりに check(n, a, solve(n, a)) で判定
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
