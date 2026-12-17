#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define endl "\n"
#define cap pair<ll, ll>
using namespace std;

const int nmax = 2e5 + 1;

int n;
int a[nmax];
int st[4 * nmax];

void build(int id, int l, int r) {
    if(l == r) {
        st[id] = 1;
    } else {
        int mid = (l + r) / 2;
        build(2 * id, l, mid);
        build(2 * id + 1, mid + 1, r);
        st[id] = st[2 * id] + st[2 * id + 1];
    }
}

void update(int id, int l, int r, int i, int val) {
    if(r < i or i < l) return;
    if(r == l) {
        st[id] += val;
        return;
    }
    int mid = (l + r) / 2;
    update(2 * id, l, mid, i, val);
    update(2 * id + 1, mid + 1, r, i, val);
    st[id] = st[2 * id] + st[2 * id + 1];
}

int kth(int id, int l, int r, int k) {
    if(l == r) return l;
    int mid = (l + r) / 2;
    if(st[2 * id] >= k) return kth(2 * id, l, mid, k);
    return kth(2 * id + 1, mid + 1, r, k - st[2 * id]);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    build(1, 1, n);

    for(int i = 1; i <= n; i++) {
        int p;
        cin >> p;
        int pos = kth(1, 1, n, p);
        cout << a[pos] << ' ';
        update(1, 1, n, pos, -1);
    } 

    return 0;
}