class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string x, ans = "";
        while (ss >> x) {
            reverse(x.begin(), x.end());
            ans += x + " ";
        }
        ans.pop_back();
        return ans;
    }
};