class Solution {
public:
    int countDigits(int num) {
        int tmp = num, ans = 0;
        while (tmp) {
            if (num % (tmp % 10) == 0) ans++;
            tmp /= 10;
        }
        return ans;
    }
};