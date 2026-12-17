#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int OFFSET = 200, nmax = 100;
const ll MOD = 1e9 + 7;

ll dp[100001][2][3][10][2]; // pos tight patern lastD start
ll a, b, l, r;
string num;

ll digit_dp(int pos, bool tight, int pattern, bool lastD, bool start) {
    if(pos == (int)num.size()) {
        return 1;
    }
    
    // check memo
    ll &res = dp[pos][tight][pattern][lastD][start];
    if(res != -1) return res;
    res = 0;

    // find limit
    int limit = tight ? (num[pos] - '0') : 9;

    // recursion
    // pattern = 1 ? d > nextd
    // pattern = 2 ? d < nextd
    
    for(int d = 0; d <= limit; d++) {
        bool Nstart;
        int NlastD, Npattern;

        NlastD = d;
        Npattern = 0;
        Nstart = (d > 0);

        if(!start) {
            //    
        } else {
            if(lastD == d) continue;
            if(pattern == 0) {
                if(lastD < d) Npattern = 1;
                else Npattern = 2;
                continue;
            }
            if(pattern == 1 and lastD < d) continue;
            if(pattern == 2 and lastD > d) continue;
            Npattern = 3 - pattern;
        }

        res += digit_dp(pos + 1, tight && (d == limit), Npattern, NlastD, Nstart);
    }

    return res;
}

ll f(ll n) {
    if(n < 0) return 0;
    num = to_string(n);
    memset(dp, -1, sizeof(dp));
    return digit_dp(0, true, 0, 0, false); // pos tight patern lastD start
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    cin >> a >> b >> l >> r;
    cout << f(r) - f(l - 1);

    return 0;
}