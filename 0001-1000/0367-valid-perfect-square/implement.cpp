class Solution {
public:
    bool isPerfectSquare(int num) {
        long long l = 1, r = num;
        while (l <= r) {
            int mid = (l + r) >> 1;
            if (num / mid > mid) l = mid + 1;
            else if (num / mid < mid) r = mid - 1;
            else if (mid * mid < num) return false;
            else return true;
        }
        return false;
    }
};