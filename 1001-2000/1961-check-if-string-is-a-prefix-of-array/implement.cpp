class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        string tmp = "";
        int i = 0;
        while (i < words.size() && tmp.size() < n) {
            tmp += words[i++];
        }
        return s == tmp;
    }
};