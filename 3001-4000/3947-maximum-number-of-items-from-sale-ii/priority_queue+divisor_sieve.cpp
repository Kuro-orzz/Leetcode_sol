#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    struct cmp {
        bool operator()(pii a, pii b) {
            int wb = (b.fi > 1 ? 2 : 1);
            int wa = (a.fi > 1 ? 2 : 1);
            return a.se * wb > b.se * wa;
        }
    };

    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int maxN = 1e5 + 1;
        vector<int> freq(maxN, 0), cnt(maxN, 0);
        for (int i = 0; i < n; i++) {
            freq[items[i][0]]++;
        }
        for (int i = 1; i < maxN; i++) {
            for (int j = i; j < maxN; j += i) {
                cnt[i] += freq[j];
            }
        }
        
        priority_queue<pii, vector<pii>, cmp> pq;
        for (int i = 0; i < n; i++) {
            pq.push({cnt[items[i][0]], items[i][1]});
        }

        int ans = 0;
        while (!pq.empty()) {
            pii u = pq.top(); pq.pop();
            if (budget < u.se) continue;
            if (u.fi > 1) {
                int k = min(u.fi - 1, budget / u.se);
                budget -= k * u.se;
                ans += 2 * k;
                pq.push({u.fi - k, u.se});
            } else {
                int k = budget / u.se;
                budget -= k * u.se;
                ans += k;
            }
        }
        return ans;
    }
};