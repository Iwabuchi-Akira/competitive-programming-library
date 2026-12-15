vector<vector<int>> grid_bfs(const vector<string>& grid, int sr, int sc) {
    int h = sz(grid), w = sz(grid[0]);
    const int dr[] = {-1, 1, 0, 0};
    const int dc[] = {0, 0, -1, 1};
    vector dist(h, vector<int>(w, -1));
    queue<pair<int, int>> q;
    dist[sr][sc] = 0;
    q.emplace(sr, sc);

    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr < 0 || nr >= h || nc < 0 || nc >= w) continue;
            if (grid[nr][nc] == '#' || dist[nr][nc] != -1) continue;
            dist[nr][nc] = dist[r][c] + 1;
            q.emplace(nr, nc);
        }
    }
    return dist;
}
