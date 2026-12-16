class Solution {
public:
    int sumSquare(int x) {
        int res = 0;
        while (x) {
            res += pow(x % 10, 2);
            x /= 10;
        }
        return res;
    }

    bool isHappy(int n) {
        set<int> s;
        while (true) {
            n = sumSquare(n);
            if (n == 1) return true;
            if (s.find(n) != s.end()) break;
            s.insert(n);
        }
        return false;
    }
};