#define pii pair<int, int>
#define fi first
#define se second

struct Grid {
    int x, y, cost, tele_remain;
    
    Grid(int _x, int _y, int _z, int _t): x(_x), y(_y), cost(_z), tele_remain(_t) {}

    bool operator < (Grid other) const {
        return this->cost > other.cost;
    }
};

class Solution {
public:
    int minCost(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();
        vector<pair<int, pii>> v;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                v.push_back({grid[i][j], {i, j}});
            }
        }
        sort(v.begin(), v.end());

        vector<vector<vector<int>>> cost(n, vector<vector<int>>(m, vector<int>(k+1, INT_MAX)));
        vector<int> ptr(k + 1, 0);
        priority_queue<Grid> q;
        q.push(Grid(0, 0, 0, k));
        cost[0][0][k] = 0;
        while (!q.empty()) {
            Grid u = q.top(); q.pop();
            if (u.cost > cost[u.x][u.y][u.tele_remain] || u.cost >= cost[n-1][m-1][0]) continue;
            
            // move down
            if (u.x + 1 < n && u.cost + grid[u.x + 1][u.y] < cost[u.x + 1][u.y][u.tele_remain]) {
                cost[u.x + 1][u.y][u.tele_remain] = u.cost + grid[u.x + 1][u.y];
                q.push(Grid(u.x + 1, u.y, cost[u.x + 1][u.y][u.tele_remain], u.tele_remain));
                // update cost for smaller number of teleport
                for (int i = 0; i < u.tele_remain; i++) {
                    cost[u.x + 1][u.y][i] = min(cost[u.x + 1][u.y][i], cost[u.x + 1][u.y][u.tele_remain]);
                }
            }
            // move right
            if (u.y + 1 < m && u.cost + grid[u.x][u.y + 1] < cost[u.x][u.y + 1][u.tele_remain]) {
                cost[u.x][u.y + 1][u.tele_remain] = u.cost + grid[u.x][u.y + 1];
                q.push(Grid(u.x, u.y + 1, cost[u.x][u.y + 1][u.tele_remain], u.tele_remain));
                // update cost for smaller number of teleport
                for (int i = 0; i < u.tele_remain; i++) {
                    cost[u.x][u.y + 1][i] = min(cost[u.x][u.y + 1][i], cost[u.x][u.y + 1][u.tele_remain]);
                }
            }
            // teleport to lower value grid
            if (!u.tele_remain) continue;
            auto it = upper_bound(v.begin(), v.end(), make_pair(grid[u.x][u.y], make_pair(1e9, 1e9))) - v.begin();
            for (int i = ptr[u.tele_remain]; i < it; i++) {
                int x = v[i].se.fi;
                int y = v[i].se.se;
                if (x == u.x && y == u.y) continue;
                if (u.cost < cost[x][y][u.tele_remain - 1]) {
                    cost[x][y][u.tele_remain - 1] = u.cost;
                    q.push(Grid(x, y, u.cost, u.tele_remain - 1));
                    // update cost for smaller number of teleport
                    for (int i = 0; i < u.tele_remain-1; i++) {
                        cost[x][y][i] = min(cost[x][y][i], cost[x][y][u.tele_remain - 1]);
                    }
                }
            }
            ptr[u.tele_remain] = max(ptr[u.tele_remain], (int)it);
        }
        int ans = INT_MAX;
        for (int i = 0; i <= k; i++) {
            ans = min(ans, cost[n-1][m-1][i]);
        }
        return ans;
    }
};