// https://github.com/Iwabuchi-Akira/competitive-programming-library
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
// const ll INF = LLONG_MAX / 4;
bool chmin(auto& a, const auto b) { return a > b ? a = b, 1 : 0; }
bool chmax(auto& a, const auto b) { return a < b ? a = b, 1 : 0; }
ll int_pow(ll a, ll n) {ll res = 1; while (n > 0) {if (n & 1) res *= a; a *= a; n >>= 1;} return res;}
auto sz(const auto& a) { return ssize(a); }

void solve() {
}
int main() {
    cin.tie(nullptr);
    ios_base::sync_with_stdio(false);
    solve();
    return 0;
}
