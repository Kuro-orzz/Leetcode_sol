class Solution {
public:
    string decodeMessage(string key, string message) {
        vector<int> encode(26, 0), used(26, 0);
        int cur = 0;
        for (char &c : key) {
            if (c < 'a' || c > 'z') continue;
            if (!used[c-'a']) {
                encode[c-'a'] = cur++;
                used[c-'a'] = 1;
            }
        }
        string ans = "";
        for (char &c : message) {
            if (c < 'a' || c > 'z') ans += c;
            else ans += (char)(encode[c-'a'] + 'a');
        }
        return ans;
    }
};