#define pii pair<int, int>
#define fi first
#define se second
#define ll long long

class Solution {
public:
    int dx[4] = {-1, 0, 0, 1};
    int dy[4] = {0, -1, 1, 0};
    
    bool isValid(pii u, int n, int m) {
        return u.fi >= 0 && u.fi < n && u.se >= 0 && u.se < m;
    }

    ll bfs(pii s, int n, int m, vector<vector<int>> &grid, vector<vector<int>> &vis) {
        queue<pii> q;
        q.push(s);
        vis[s.fi][s.se] = 1;
        ll sum = 0;
        while(!q.empty()) {
            pii u = q.front(); q.pop();
            sum += grid[u.fi][u.se];
            for (int k = 0; k < 4; k++) {
                pii v = {u.fi + dx[k], u.se + dy[k]};
                if (isValid(v, n, m) && !vis[v.fi][v.se] && grid[v.fi][v.se]) {
                    vis[v.fi][v.se] = 1;
                    q.push(v);
                }
            }
        }
        return sum;
    }

    int countIslands(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!grid[i][j] || vis[i][j]) continue;
                if (bfs({i, j}, n, m, grid, vis) % k == 0) ans++;
            }
        }
        return ans;
    }
};