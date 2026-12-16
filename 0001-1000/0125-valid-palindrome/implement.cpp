class Solution {
public:
    bool isPalindrome(string s) {
        string x = "";
        for (char &c : s) {
            if (c >= 'a' && c <= 'z') {
                x += c;
            } else if (c >= '0' && c <= '9') {
                x += c;
            } else if (c >= 'A' && c <= 'Z') {
                x += tolower(c);
            }
        }
        s = x;
        reverse(s.begin(), s.end());
        return x == s;
    }
};