class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        vector<int> color(1e6+1);
        iota(color.begin(), color.end(), 0);
        for (int i = m-1; i >= 0; i--) {
            int a = operations[i][0];
            int b = operations[i][1];
            color[a] = color[b];
        }
        for (int i = 0; i < n; i++) {
            nums[i] = color[nums[i]];
        }
        return nums;
    }
};