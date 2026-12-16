class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        string x = "";
        for (char &c : s) {
            if (c == '-') continue;
            x += toupper(c);
        }
        int n = x.size();
        int rem = n % k;
        string ans = "";
        for (int i = 0; i < n; i++) {
            if (i && (i - rem) % k == 0) ans += "-";
            ans += x[i];
        }
        return ans;
    }
};