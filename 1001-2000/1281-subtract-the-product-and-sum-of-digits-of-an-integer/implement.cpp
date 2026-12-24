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

    int productDigit(int x) {
        int res = 1;
        while (x) {
            res *= (x % 10);
            x /= 10;
        }
        return res;
    }

    int subtractProductAndSum(int n) {
        return productDigit(n) - sumDigit(n);
    }
};