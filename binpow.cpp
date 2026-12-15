template<class T>
auto binpow(T a, ll n) {
    using R = conditional_t<is_integral_v<T>, ll, T>;
    R base = a, res = 1;
    while (n > 0) {
        if (n & 1) res *= base;
        n >>= 1;
        if (n > 0) base *= base;
    }
    return res;
}
