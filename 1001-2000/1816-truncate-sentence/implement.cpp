class Solution {
public:
    string truncateSentence(string s, int k) {
        string ans = "";
        stringstream ss(s);
        for (int i = 0; i < k; i++) {
            string tmp; ss >> tmp;
            ans += tmp + " ";
        }
        ans.pop_back();
        return ans;
    }
};