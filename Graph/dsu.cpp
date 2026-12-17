ll par[NM + 1], sz[NM + 1];

int find(int v) {
    return par[v] == v ? v : par[v] = find(par[v]);
}

void unite(int u, int v) {
    u = find(u), v = find(v);
    if(u == v) return;
    if(sz[u] < sz[v]) swap(u, v);
    sz[u] += sz[v];
    par[v] = u;
}