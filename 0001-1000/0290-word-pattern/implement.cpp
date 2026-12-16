class Solution {
public:
    bool wordPattern(string pattern, string s) {
        int n = pattern.size();
        stringstream ss(s);
        map<char, string> mp;
        set<string> st;
        string x;
        for (int i = 0; i < n; i++) {
            ss >> x;
            if (mp[pattern[i]] != "" && mp[pattern[i]] != x) return false;
            if (mp[pattern[i]] == "") {
                mp[pattern[i]] = x;
                if (st.find(x) != st.end()) return false;
                st.insert(x);
            }
        }
        if (ss >> x) return false;
        return true;
    }
};