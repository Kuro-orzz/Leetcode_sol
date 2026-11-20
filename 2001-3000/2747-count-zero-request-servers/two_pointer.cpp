#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        int m = queries.size();
        vector<pii> q(m);
        for (int i = 0; i < m; i++) {
            q[i] = {queries[i], i};
        }
        sort(q.begin(), q.end());
        sort(logs.begin(), logs.end(), [&](vector<int> &a, vector<int> &b) {
            return a[1] <= b[1];
        });

        vector<int> ans(m);
        map<int, int> mp;
        int l = 0, r = 0;
        for (int i = 0; i < m; i++) {
            int u = q[i].fi - x;
            int v = q[i].fi;
            while (r < logs.size() && logs[r][1] <= v) {
                mp[logs[r++][0]]++;
            }
            while (l < logs.size() && logs[l][1] < u) {
                if (mp[logs[l][0]] == 1) mp.erase(logs[l][0]);
                else mp[logs[l][0]]--;
                l++;
            }
            ans[q[i].se] = n - (int)mp.size();
        }
        return ans;
    }
};