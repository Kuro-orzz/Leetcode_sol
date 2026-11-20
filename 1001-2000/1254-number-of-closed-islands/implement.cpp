#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    int dx[4] = {-1, 0, 0, 1};
    int dy[4] = {0, -1, 1, 0};
    
    bool isValid(pii u, int n, int m) {
        return u.fi >= 0 && u.fi < n && u.se >= 0 && u.se < m;
    }

    bool bfs(pii s, int n, int m, vector<vector<int>> &grid, vector<vector<int>> &vis) {
        queue<pii> q;
        q.push(s);
        vis[s.fi][s.se] = 1;
        bool flag = true;
        while(!q.empty()) {
            pii u = q.front(); q.pop();
            if (!u.fi || !u.se || u.fi == n-1 || u.se == m-1) flag = false;
            for (int k = 0; k < 4; k++) {
                pii v = {u.fi + dx[k], u.se + dy[k]};
                if (isValid(v, n, m) && !vis[v.fi][v.se] && !grid[v.fi][v.se]) {
                    vis[v.fi][v.se] = 1;
                    q.push(v);
                }
            }
        }
        return flag;
    }

    int closedIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] || vis[i][j]) continue;
                if (bfs({i, j}, n, m, grid, vis)) ans++;
            }
        }
        return ans;
    }
};