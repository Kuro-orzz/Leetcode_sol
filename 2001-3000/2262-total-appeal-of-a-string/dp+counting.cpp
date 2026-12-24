class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<vector<int>> pos(26);
        for (int i = 0; i < n; i++) {
            pos[s[i]-'a'].push_back(i);
        }
        vector<long long> dp(26);
        for (int i = 0; i < 26; i++) {
            for (int j = 0; j < pos[i].size(); j++) {
                if (j + 1 < pos[i].size()) {
                    dp[i] += 1ll * (pos[i][j] + 1) * (pos[i][j+1] - pos[i][j]);
                } else {
                    dp[i] += 1ll * (pos[i][j] + 1) * (n - pos[i][j]);
                }
            }
        }
        long long ans = 0;
        for (long long x : dp) ans += x;
        return ans;
    }
};