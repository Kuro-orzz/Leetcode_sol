class Solution {
public:
    vector<int> mostCompetitive(vector<int>& nums, int k) {
        int n = nums.size();
        int idx = 0;
        vector<int> ans;
        while (idx < n) {
            while (ans.size() + n - idx - 1 >= k) {
                if (ans.empty() || ans.back() <= nums[idx]) break;
                ans.pop_back();
            }
            ans.push_back(nums[idx]);
            idx++;
        }
        while (ans.size() > k) ans.pop_back();
        return ans;
    }
};