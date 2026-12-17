ll binpow(ll a, ll b, ll m) {
    ll res = 1 % m;
    a = (a % m + m) % m;
    while (b > 0) {
        if (b & 1) res = (res * a) % m;
        a = (a * a) % m;
        b >>= 1;
    }
    return res;
}

ll mul(ll a, ll b, ll m) {
    ll res = 0;
    a = (a % m + m) % m;
    while (b > 0) {
        if (b & 1) res = (res + a) % m;
        a = (a + a) % m;
        b >>= 1;
    }
    return res;
}

ll sumodd(ll n) {
    ll k = (n + 1) / 2;
    return k * k;
}

ll sumeven(ll k) {
    ll L, R;
    if((k + 1) % 2 == 0) L = k + 1;
    else L = k + 2;
    if(n % 2 == 0) R = n;
    else R = n - 1;
    return (R - L) / 2 + 1 * (L + R) / 2;
}