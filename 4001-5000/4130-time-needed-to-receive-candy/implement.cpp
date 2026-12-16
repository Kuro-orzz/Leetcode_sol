class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int a = numAdults, c = numChildren + 1;
        int ans = 0;
        while (true) {
            int k = 8 + max(0, 4 - a);
            if (c <= k) return ans;
            c -= k;
            a = max(0, a - 4);
            ans += 5;
        }
        return 0;
    }
};