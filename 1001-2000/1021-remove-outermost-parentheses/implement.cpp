class Solution {
public:
    string removeOuterParentheses(string s) {
        int n = s.size();
        stack<int> st;
        set<int> outer;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                st.push(i);
            } else {
                if (st.size() == 1) {
                    outer.insert(st.top());
                    outer.insert(i);
                }
                st.pop();
            }
        }
        string ans = "";
        for (int i = 0; i < n; i++) {
            if (outer.find(i) != outer.end()) continue;
            ans += s[i];
        }
        return ans;
    }
};