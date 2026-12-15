vector<bool> dfs(const vector<vector<int>>& g, int start) {
    vector<bool> seen(g.size(), false);
    vector<size_t> idx(g.size(), 0);
    stack<int> st;
    seen[start] = true;
    st.push(start);

    while (!st.empty()) {
        int v = st.top();
        if (idx[v] == g[v].size()) {
            st.pop();
            continue;
        }
        int to = g[v][idx[v]++];
        if (seen[to]) continue;
        seen[to] = true;
        st.push(to);
    }
    return seen;
}
