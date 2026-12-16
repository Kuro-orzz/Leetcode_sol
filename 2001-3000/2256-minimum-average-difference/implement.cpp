class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n+1, 0), suff(n+1, 0);
        for (int i = 1; i <= n; i++) {
            pref[i] = pref[i-1] + nums[i-1];
            suff[n-i] = suff[n-i+1] + nums[n-i];
        }
        int ans = 0, mn_val = INT_MAX;
        for (int i = 0; i < n; i++) {
            long long avg_diff;
            if (i != n-1) {
                avg_diff = abs(pref[i+1]/(i+1) - suff[i+1]/(n-i-1));
            } else {
                avg_diff = abs(pref[i+1]/(i+1));
            }
            if (avg_diff < mn_val) {
                mn_val = avg_diff;
                ans = i;
            }
        }
        return ans;
    }
};