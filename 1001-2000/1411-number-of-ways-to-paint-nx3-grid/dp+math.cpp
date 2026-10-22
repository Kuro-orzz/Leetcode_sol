class Solution {
public:
    int mod = 1e9 + 7;

    int numOfWays(int n) {
        vector<vector<int>> dp(n, vector<int>(2, 0));
        dp[0][0] = 6;
        dp[0][1] = 6;
        for (int i = 1; i < n; i++) {
            dp[i][0] = (1ll*dp[i-1][0] * 3 + 1ll*dp[i-1][1] * 2) % mod;
            dp[i][1] = (1ll*dp[i-1][0] * 2 + 1ll*dp[i-1][1] * 2) % mod;
        }
        return (dp[n-1][0] + dp[n-1][1]) % mod;
    }
};