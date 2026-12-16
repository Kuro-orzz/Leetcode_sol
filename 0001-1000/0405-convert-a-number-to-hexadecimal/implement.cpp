class Solution {
public:
    string toHex(int num) {
        unsigned int x = num;
        if (x < 0) x += 4294967295ll - 1;
        if (!x) return "0";
        string s = "0123456789abcdef";
        string ans;
        while (x) {
            ans.push_back(s[x % 16]);
            x /= 16;
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};