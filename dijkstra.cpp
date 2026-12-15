const ll INF = LLONG_MAX / 4;

vector<ll> dijkstra(const vector<vector<pair<int, ll>>>& g, int start) {
    using State = pair<ll, int>;
    priority_queue<State, vector<State>, greater<State>> pq;
    vector<ll> dist(g.size(), INF);
    dist[start] = 0;
    pq.emplace(0, start);

    while (!pq.empty()) {
        auto [cost, v] = pq.top();
        pq.pop();
        if (cost != dist[v]) continue;
        for (auto [to, weight] : g[v]) {
            if (chmin(dist[to], cost + weight)) {
                pq.emplace(dist[to], to);
            }
        }
    }
    return dist;
}
