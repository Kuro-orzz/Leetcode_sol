class Solution {
public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        unordered_map<string, string> dict;
        for (int i = 0; i < knowledge.size(); i++) {
            dict[knowledge[i][0]] = knowledge[i][1];
        }
        string ans = "";
        bool flag = false;
        string tmp = "";
        for (char &c : s) {
            if (c == '(') {
                flag = true;
                tmp = "";
            } else if (c == ')') {
                if (dict.count(tmp)) {
                    ans += dict[tmp];
                } else {
                    ans += "?";
                }
                flag = false;
            } else if (flag) {
                tmp += c;
            } else {
                ans += c;
            }
        }
        return ans;
    }
};