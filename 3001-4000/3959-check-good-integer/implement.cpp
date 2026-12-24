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

    int sumSquare(int x) {
        int res = 0;
        while (x) {
            res += (x % 10) * (x % 10);
            x /= 10;
        }
        return res;
    }

    bool checkGoodInteger(int n) {
        return sumSquare(n) - sumDigit(n) >= 50;
    }
};