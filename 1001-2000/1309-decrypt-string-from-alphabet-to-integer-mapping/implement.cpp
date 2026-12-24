class Solution {
public:
    string freqAlphabets(string s) {
        int n = s.size();
        string ans = "";
        for (int i = 0; i < n; i++) {
            if (i + 2 < n && s[i+2] == '#') {
                int k = stoi(s.substr(i, 2));
                i += 2;
                ans += (char)(k + 'a' - 1);
            } else {
                ans += (char)(s[i] - '0' + 'a' - 1);
            }
        }
        return ans;
    }
};