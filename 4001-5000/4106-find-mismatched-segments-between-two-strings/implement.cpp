class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        int n = s1.size();
        vector<vector<string>> ans;
        string x1 = "", x2 = "";
        for (int i = 0; i < n; i++) {
            if (s1[i] == s2[i]) {
                if (x1 != "") ans.push_back({x1, x2});
                x1 = x2 = "";
            } else {
                x1 += s1[i];
                x2 += s2[i];
            }
        }
        if (x1 != "") ans.push_back({x1, x2});
        return ans;
    }
};