class Solution {
public:
    vector<int> diStringMatch(string s) {
        int n = s.size();
        int mn = 0, mx = 0;
        vector<int> ans(n+1, 0);
        for (int i = 1; i <= n; i++) {
            if (s[i-1] == 'I') ans[i] = ++mx;
            else ans[i] = --mn;
        }
        for (int &x : ans) x -= mn;
        return ans;
    }
};