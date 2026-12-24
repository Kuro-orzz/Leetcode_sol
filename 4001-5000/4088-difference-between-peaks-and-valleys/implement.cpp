class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {
        int n = nums.size();
        int peek = 0, valley = 0;
        for (int i = 1; i < n-1; i++) {
            if (nums[i] > nums[i-1] & nums[i] > nums[i+1]) peek += nums[i];
            if (nums[i] < nums[i-1] & nums[i] < nums[i+1]) valley += nums[i];
        }
        return peek - valley;
    }
};