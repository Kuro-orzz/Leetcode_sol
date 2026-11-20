class Solution {
public:
    int concat(int u, int v) {
        int p = 1;
        while (p <= v) p *= 10;
        return u * p + v;
    }

    int minMergedInteger(vector<int>& nums) {
        int n = nums.size();
        int ans = INT_MAX;
        for (int i = 0; i < n; i+=2) {
            ans = min(ans, concat(nums[i], nums[i+1]));
        }
        return ans;
    }
};