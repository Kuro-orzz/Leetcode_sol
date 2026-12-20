class Solution {
public:
    int balancedStringSplit(string s) {
        int ans = 0;
        int t = 0;
        for (char &c : s) {
            if (c == 'R') t++;
            else t--;
            if (!t) ans++;
        }
        return ans;
    }
};