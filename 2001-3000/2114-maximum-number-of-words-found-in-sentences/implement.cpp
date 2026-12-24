class Solution {
public:
    int countSpace(string s) {
        return count_if(s.begin(), s.end(), [&](unsigned char c) {
            return std::isspace(c);
        });
    }

    int mostWordsFound(vector<string>& sentences) {
        int ans = 0;
        for (string &s : sentences) {
            ans = max(ans, countSpace(s));
        }
        return ans+1;
    }
};