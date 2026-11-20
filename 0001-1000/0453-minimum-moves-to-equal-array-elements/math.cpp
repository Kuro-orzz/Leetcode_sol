class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        int mn = INT_MAX;
        for (int i = 0; i < n; i++) {
            mn = min(mn, nums[i]);
        }
        int ans = 0;
        for (int &x : nums) {
            ans += x - mn;
        }
        return ans;
    }
};