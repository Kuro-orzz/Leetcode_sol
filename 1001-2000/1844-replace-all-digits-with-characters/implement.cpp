class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string ans = "";
        for (int i = 0; i < n; i+=2) {
            ans += s[i];
            if (i + 1 == n) continue;
            ans += (char)(s[i] + s[i+1] - '0');
        }
        return ans;
    }
};