class Solution {
public:
    int scoreOfParentheses(string s) {
        int n = s.size();
        stack<int> st;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                st.push(i);
            } else {
                if (st.top() >= 0) {
                    st.pop();
                    st.push(-1);
                } else {
                    int x = 0;
                    while (st.top() < 0) {
                        x += st.top();
                        st.pop();
                    }
                    st.pop();
                    st.push(x * 2);
                }
            }
        }
        int ans = 0;
        while (!st.empty()) {
            ans -= st.top();
            st.pop();
        }
        return ans;
    }
};