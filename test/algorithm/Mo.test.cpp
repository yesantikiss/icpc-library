// competitive-verifier: PROBLEM https://judge.yosupo.jp/problem/static_range_count_distinct
#include "test/template.hpp"
#include "src/algorithm/Mo.hpp"

int main() {
   cin.tie(0)->sync_with_stdio(0);

   ll N, Q;
   cin >> N >> Q;
   vl a(N);
   foreach(x, a) cin >> x;
   vl z = a;
   sort(ALL(z));
   foreach(x, a) x = lower_bound(ALL(z), x) - z.begin();
   v<pair<ll, ll>> qs(Q);
   foreach(q, qs) cin >> q.first >> q.second;
   vl cnt(N), ans(Q);
   ll k = 0;
   mo(N, qs, [&](ll i) { k += cnt[a[i]]++ == 0; }, [&](ll i) { k -= --cnt[a[i]] == 0; }, [&](ll i) { ans[i] = k; });
   foreach(x, ans) cout << x << '\n';
}
