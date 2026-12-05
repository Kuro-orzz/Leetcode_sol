class Solution {
public:
    string x;
    vector<int> par, ans;
    vector<vector<int>> adj, recent;

    void dfs1(int u) {
        recent[x[u]-'a'].push_back(u);
        for (int v : adj[u]) {
            if (recent[x[v]-'a'].size()) {
                par[v] = recent[x[v]-'a'].back();
            }
            dfs1(v);
        }
        recent[x[u]-'a'].pop_back();
    }

    int dfs2(int u) {
        int cnt = 1;
        for (int v : adj[u]) {
            cnt += dfs2(v);
        }
        return ans[u] = cnt;
    }

    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int n = parent.size();
        this->x = s;
        this->par = parent;
        ans.resize(n);
        recent.resize(26);
        adj.resize(n);
        for (int i = 1; i < n; i++) {
            adj[par[i]].push_back(i);
        }
        dfs1(0);
        adj.clear();
        adj.resize(n);
        for (int i = 1; i < n; i++) {
            adj[par[i]].push_back(i);
        }
        dfs2(0);
        return ans;
    }
};