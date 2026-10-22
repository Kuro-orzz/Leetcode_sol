class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        bool asc = true, desc = true;
        int posZero = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) posZero = i;
            if (nums[(i + 1) % n] != (nums[i] + 1) % n) asc = false;
            if (nums[(i + 1) % n] != (nums[i] - 1 + n) % n) desc = false;
        }
        if (!asc && !desc) return -1;
        if (asc) {
            return min(posZero, n - posZero + 2);
        } else {
            return min((posZero + 1) % n + 1, n - posZero);
        }
    }
};