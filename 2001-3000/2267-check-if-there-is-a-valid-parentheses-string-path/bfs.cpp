#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    bool isValid(pii u, int n, int m) {
        return u.fi >= 0 && u.fi < n && u.se >= 0 && u.se < m;
    }

    bool hasValidPath(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        if (grid[0][0] == ')' || grid[n-1][m-1] == '(') return false;

        int dx[2] = {0, 1};
        int dy[2] = {1, 0};
        vector<vector<unordered_set<int>>> vis(n, vector<unordered_set<int>>(m));
        queue<pair<pii, int>> q;
        q.push({{0, 0}, 1});
        vis[0][0].insert(1);
        while (!q.empty()) {
            pair<pii, int> u = q.front(); q.pop();
            if (u.fi == make_pair(n-1, m-1) && u.se == 0) return true;
            for (int k = 0; k < 2; k++) {
                pii v = {u.fi.fi + dx[k], u.fi.se + dy[k]};
                if (!isValid(v, n, m)) continue;
                if (grid[v.fi][v.se] == '(') {
                    if (vis[v.fi][v.se].find(u.se + 1) != vis[v.fi][v.se].end()) continue;
                    q.push({v, u.se + 1});
                    vis[v.fi][v.se].insert(u.se + 1);
                } else if (u.se >= 1) {
                    if (vis[v.fi][v.se].find(u.se - 1) != vis[v.fi][v.se].end()) continue;
                    q.push({v, u.se - 1});
                    vis[v.fi][v.se].insert(u.se - 1);
                }
            }
        }
        return false;
    }
};