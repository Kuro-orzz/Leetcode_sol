class Solution {
public:
    int titleToNumber(string columnTitle) {
        int n = columnTitle.size();
        int ans = 0, cur = 1;
        for (int i = n-1; i >= 0; i--) {
            ans += (columnTitle[i] - 'A' + 1) * cur;
            if (i) cur *= 26;
        }
        return ans;
    }
};