class Solution {
public:
    int arrangeCoins(int n) {
        int cnt = 1;
        while (n - cnt >= 0) {
            n -= cnt;
            cnt++;
        }
        return cnt - 1;
    }
};