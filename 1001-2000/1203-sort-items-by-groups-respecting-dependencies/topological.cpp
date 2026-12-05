class Solution {
public:
    bool topo_dfs(int u, vector<vector<int>>& adj, vector<int>& color, vector<int>& topo) {
        color[u] = 1;
        for (int v : adj[u]) {
            if (color[v] == 1) return false;
            if (!color[v] && !topo_dfs(v, adj, color, topo)) return false;
        }
        color[u] = 2;
        topo.push_back(u);
        return true;
    }

    vector<int> dfs_topo(int n, vector<vector<int>>& adj) {
        vector<int> color(n, 0), topo;
        for (int i = 0; i < n; i++) {
            if (color[i]) continue;
            if (!topo_dfs(i, adj, color, topo)) return {};
        }
        reverse(topo.begin(), topo.end());
        return topo;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) group[i] = m++;
        }
        vector<vector<int>> itemAdj(n), groupAdj(m);
        for (int i = 0; i < n; i++) {
            for (int b : beforeItems[i]) {
                itemAdj[b].push_back(i);
                if (group[b] != group[i]) {
                    groupAdj[group[b]].push_back(group[i]);
                }
            }
        }
        
        vector<int> itemTopo = dfs_topo(n, itemAdj);
        vector<int> groupTopo = dfs_topo(m, groupAdj);
        if (itemTopo.empty() || groupTopo.empty()) return {};
        
        vector<vector<int>> bucket(m);
        for (int x : itemTopo) {
            bucket[group[x]].push_back(x);
        }
        vector<int> ans;
        for (int g : groupTopo) {
            for (int x : bucket[g]) {
                ans.push_back(x);
            }
        }
        return ans;
    }
};