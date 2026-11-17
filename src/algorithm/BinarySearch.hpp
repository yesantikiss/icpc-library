// f(ok) = true, f(ng) = false として, 境界の ok 側を返す (ok > ng でもよい)
ll bin_search(ll ok, ll ng, auto f) {
   while(abs(ok - ng) > 1) {
      ll m = (ok + ng) / 2;
      (f(m) ? ok : ng) = m;
   }
   return ok;
}
