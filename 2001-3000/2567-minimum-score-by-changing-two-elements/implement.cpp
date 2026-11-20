class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        vector<int> mn(3), mx(3);
        ranges::partial_sort_copy(nums, mn);
        ranges::partial_sort_copy(nums, mx, greater{});
        return min({mx[0] - mn[2], mx[1] - mn[1], mx[2] - mn[0]});
    }
};