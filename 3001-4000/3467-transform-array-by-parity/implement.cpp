class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        for (int &x : nums) {
            if (x % 2) x = 1;
            else x = 0;
        }
        sort(nums.begin(), nums.end());
        return nums;
    }
};