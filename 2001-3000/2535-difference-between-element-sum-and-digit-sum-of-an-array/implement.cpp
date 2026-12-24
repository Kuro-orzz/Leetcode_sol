class Solution {
public:
    int sumDigit(int x) {
        int res = 0;
        while (x) {
            res += x % 10;
            x /= 10;
        }
        return res;
    }

    int differenceOfSum(vector<int>& nums) {
        int n = nums.size();
        int elementSum = 0, digitSum = 0;
        for (int x : nums) {
            elementSum += x;
            digitSum += sumDigit(x);
        }
        return abs(elementSum - digitSum);
    }
};