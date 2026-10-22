#define ll long long

class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        ll noDeletePlus = -1e18, noDeleteMinus = -1e18;
        ll deletePlus = -1e18, deleteMinus = -1e18;
        ll ans = -1e18;
        for (int i = 0; i < n; i++) {
            ll x1 = max(1ll * nums[i], noDeleteMinus + nums[i]);
            ll y1 = noDeletePlus - nums[i];
            ll x2 = max(deleteMinus + nums[i], noDeletePlus);
            ll y2 = max(deletePlus - nums[i], noDeleteMinus);

            noDeletePlus = x1;
            noDeleteMinus = y1;
            deletePlus = x2;
            deleteMinus = y2;

            ans = max({ans, noDeletePlus, noDeleteMinus});
            ans = max({ans, deletePlus, deleteMinus});
        }
        return ans;
    }
};