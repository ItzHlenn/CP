#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define endl "\n"
#define cap pair<ll, ll>
using namespace std;

const int NM = 2e5;

struct query {
    int l, r, id; // id : STT
};

int BIT[NM + 1];

void update(int pos, int val) {
    while(pos <= NM) {
        BIT[pos] += val;
        pos += pos & -pos;
    }
}

int get(int pos) {
    int res = 0;
    while(pos) {
        res += BIT[pos];
        pos -= pos & -pos;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n >> q;
    vector<int> a(n + 1), last(n + 1);
    vector<vector<query>> qr(n + 1); // query 
    vector<int> ans(q + 1);
    
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    vector<int> b(a.begin() + 1, a.end());
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());

    for(int i = 1; i <= n; i++) {
        a[i] = lower_bound(b.begin(), b.end(), a[i]) - b.begin() + 1;
    }
    
    for(int i = 1; i <= q; i++) {
        int l, r;
        cin >> l >> r;
        qr[r].push_back({l, r, i});
    }

    for(int i = 1; i <= n; i++) {
        int x = a[i];
        if(last[x]) {
            update(last[x], -1);
        }
        last[x] = i;
        update(i, 1);
        for(auto [l, r, id] : qr[i]) {
            ans[id] = get(r) - get(l - 1);
        }
    }

    for(int i = 1; i <= q; i++) {
        cout << ans[i] << endl;
    }

    return 0;
}