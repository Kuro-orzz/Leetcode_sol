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

    int sumOfTheDigitsOfHarshadNumber(int x) {
        return x % sumDigit(x) == 0 ? sumDigit(x) : -1;
    }
};