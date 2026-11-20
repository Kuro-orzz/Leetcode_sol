#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    int minActivationCost(vector<vector<int>>& edges, vector<int>& values) {
        int n = (int)edges.size() + 1;
        vector<int> p(n); // even -> 0, odd -> 1
        for (int i = 0; i < n; i++) {
            p[i] = __builtin_popcount(values[i]) & 1;
        }
        int ans = INT_MAX;

        vector<pii> mn(n, {INT_MAX, INT_MAX});
        for (auto &it : edges) {
            int u = it[0], v = it[1], w = it[2];
            if (p[u] == p[v]) {
                ans = min(ans, w);
            } else {
                int k = (p[u] == 0 ? u : v);
                if (w < mn[k].fi) {
                    mn[k] = {w, mn[k].fi};
                } else if (w < mn[k].se) {
                    mn[k].se = w;
                }
            }
        }
        for (int i = 0; i < n; i++) {
            if (!p[i] && mn[i].se != INT_MAX) {
                ans = min(ans, mn[i].fi + mn[i].se);
            }
        }
        return ans == INT_MAX ? -1 : ans;
    }
};