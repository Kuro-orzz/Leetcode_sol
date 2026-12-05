class Solution {
public:
    vector<vector<int>> adj;
    vector<int> vis;
    vector<bool> hasApple;

    int dfs(int u) {
        vis[u] = 1;
        int cnt = 0;
        for (int v : adj[u]) {
            if (vis[v]) continue;
            int c = dfs(v);
            if (c || hasApple[v]) cnt += c + 2;
        }
        return cnt;
    }

    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
        adj.resize(n);
        vis.assign(n, 0);
        this->hasApple = hasApple;
        for (int i = 0; i < edges.size(); i++) {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        return dfs(0);
    }
};