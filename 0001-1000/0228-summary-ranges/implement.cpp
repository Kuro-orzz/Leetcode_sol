class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int n = nums.size();
        vector<string> ans;
        for (int i = 0; i < n; i++) {
            int k = nums[i];
            while (i+1 < n && nums[i] + 1 == nums[i+1]) i++;
            if (k == nums[i]) {
                ans.push_back(to_string(k));
            } else {
                ans.push_back(to_string(k) + "->" + to_string(nums[i]));
            }
        }
        return ans;
    }
};