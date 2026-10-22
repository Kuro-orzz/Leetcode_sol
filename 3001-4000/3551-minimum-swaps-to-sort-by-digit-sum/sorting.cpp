#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    static bool cmp(pii a, pii b) {
        auto sumDigit = [&](int x) {
            int res = 0;
            while (x) {
                res += x % 10;
                x /= 10;
            }
            return res;
        };
        if (sumDigit(a.fi) == sumDigit(b.fi)) {
            return a.fi < b.fi;
        }
        return sumDigit(a.fi) < sumDigit(b.fi);
    }

    int minSwaps(vector<int>& nums) {
        int n = nums.size();
        vector<pii> v(n);
        for (int i = 0; i < n; i++) {
            v[i] = {nums[i], i};
        }
        sort(v.begin(), v.end(), cmp);
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            mp[i] = v[i].se;
        }
        
        int swap_op = 0;
        vector<int> vis(n, 0);
        for (int i = 0; i < n; i++) {
            if (vis[i] || mp[i] == i) continue;
            int cnt = 0, j = i;
            while (!vis[j]) {
                vis[j] = 1;
                j = mp[j];
                cnt++;
            }
            swap_op += cnt - 1;
        }
        return swap_op;
    }
};