class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int n = nums.size();
        int singleDigit = 0, doubleDigit = 0;
        for (int &x : nums) {
            if (x < 10) singleDigit += x;
            else doubleDigit += x;
        }
        return singleDigit != doubleDigit;
    }
};