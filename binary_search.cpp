ll boundary(ll ok, ll ng, auto check) {
    while (true) {
        ll mid = midpoint(ok, ng);
        if (mid == ok) return ok;  // midpoint は端数を第1引数側に丸める
        if (check(mid)) ok = mid;
        else ng = mid;
    }
}
