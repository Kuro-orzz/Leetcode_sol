class Solution {
public:
    int commonFactors(int a, int b) {
        int k = __gcd(a, b);
        int ans = 0;
        for (int i = 1; i * i <= k; i++) {
            if (k % i == 0) ans += 2;
            if (i * i == k) ans--;
        }
        return ans;
    }
};