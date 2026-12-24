class Solution {
public:
    vector<int> countOppositeParity(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> pref(2, vector<int>(n+1, 0));
        for (int i = 1; i <= n; i++) {
            pref[1][i] = pref[1][i-1];
            pref[0][i] = pref[0][i-1];
            if (nums[i-1] & 1) pref[1][i]++;
            else pref[0][i]++;
        }
        vector<int> ans;
        for (int i = 1; i <= n; i++) {
            if (nums[i-1] & 1) {
                ans.push_back(pref[0][n] - pref[0][i]);
            } else {
                ans.push_back(pref[1][n] - pref[1][i]);
            }
        }
        return ans;
    }
};