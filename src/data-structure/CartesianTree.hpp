// 最小値を根とするデカルト木の親 (根は -1). 同じ値なら左が親
vl cartesian(const vl& a) {
   ll n = ssize(a);
   vl p(n, -1), st;
   rep(i, n) {
      ll last = -1;
      while(ssize(st) && a[i] < a[st.back()]) last = st.back(), st.pop_back();
      if(last >= 0) p[last] = i;
      if(ssize(st)) p[i] = st.back();
      st.push_back(i);
   }
   return p;
}
