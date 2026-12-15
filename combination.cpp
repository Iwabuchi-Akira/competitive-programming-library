#include <atcoder/modint>
using mint = atcoder::modint1000000007;

class Combination {
private:
    vector<mint> fact, inv_fact;

public:
    explicit Combination(int n) : fact(n + 1), inv_fact(n + 1) {
        fact[0] = 1;
        for (int i = 1; i <= n; i++) fact[i] = fact[i - 1] * i;
        inv_fact[n] = fact[n].inv();
        for (int i = n; i >= 1; i--) inv_fact[i - 1] = inv_fact[i] * i;
    }

    mint operator()(int n, int k) const {
        if (k < 0 || k > n) return 0;
        return fact[n] * inv_fact[k] * inv_fact[n - k];
    }
};
