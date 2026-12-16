class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int p1 = 0, p2 = 1;
        int ans = 0;
        while (p1 < n && p2 < n) {
            if (p1 > 0 && nums[p1] == nums[p1 - 1]) {
                p1++;
                continue;
            }
            p2 = max(p2, p1 + 1);
            while (p2 < n && nums[p2] - nums[p1] < k) p2++;
            if (p2 == n) break;
            if (nums[p2] - nums[p1] == k) ans++;
            p1++;
        }
        return ans;
    }
};