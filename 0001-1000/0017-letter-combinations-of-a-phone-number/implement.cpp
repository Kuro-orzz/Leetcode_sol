class Solution {
public:
    map<int, string> mp = {
        {2, "abc"}, {3, "def"}, {4, "ghi"}, {5, "jkl"},
        {6, "mno"}, {7, "pqrs"}, {8, "tuv"}, {9, "wxyz"}
    };
    vector<string> ans;
    string s, cur;

    void helper(int pos) {
        if (pos == s.size()) {
            ans.push_back(cur);
            return;
        }
        int k = s[pos] - '0';
        for (char &c : mp[k]) {
            cur += c;
            helper(pos+1);
            cur.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        this->s = digits;
        helper(0);
        return ans;
    }
};