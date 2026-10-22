class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n = nums.size();
        int p1 = 0, p2 = n-1;
        int ans = INT_MAX, sum = 0;
        while (p1 < n && sum < x) sum += nums[p1++];
        if (sum == x) ans = p1;
        while (p1) {
            sum -= nums[--p1];
            while (p2 >= p1 && sum < x) sum += nums[p2--];
            if (sum == x) ans = min(ans, p1 + n - p2 - 1);
        }
        return ans == INT_MAX ? -1 : ans;
    }
};