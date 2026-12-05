#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    struct cmp {
        bool operator()(pii a, pii b){
            return (double)a.se / a.fi > (double)b.se / b.fi;
        }
    };

    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> cnt(n, 1);
        int mn_cost = INT_MAX;
        for (int i = 0; i < n; i++) {
            mn_cost = min(mn_cost, items[i][1]);
            for (int j = 0; j < n; j++) {
                if (i == j) continue;
                if (items[i][0] % items[j][0] == 0) {
                    cnt[j]++;
                }
            }
        }
        
        vector<int> dp(budget+1, 0);
        for (int i = 0; i < n; i++) {
            for (int j = budget; j >= items[i][1]; j--) {
                dp[j] = max(dp[j], dp[j-items[i][1]] + cnt[i]);
            }
        }

        int ans = 0;
        for (int i = 0; i <= budget; i++) {
            ans = max(ans, dp[i] + (budget - i) / mn_cost);
        }
        return ans;
    }
};