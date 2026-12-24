class Solution {
public:
    int evenNumberBitwiseORs(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for (int x : nums) {
            if (x & 1) continue;
            ans |= x;
        }
        return ans;
    }
};