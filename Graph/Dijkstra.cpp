vector<cap> g[NM + 1];
ll d[NM + 1];

void dijkstra(ll st) {
    fill(d, d + NM + 1, INF);
    priority_queue<cap, vector<cap>, greater<cap>> q;
    q.push({0, st});
    d[st] = 0;
    while(!q.empty()) {
        auto [du, u] = q.top(); q.pop();
        if(du > d[u]) continue;
        for(auto [w, v] : g[u]) {
            ll nw = w + du;
            if(nw < d[v]) {
                d[v] = nw;
                q.push({nw, v});
            }
        }
    }
}
