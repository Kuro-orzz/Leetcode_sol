class Solution {
public:
    int minInsertions(string s) {
        int n = s.size();
        stack<int> st;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                st.push(i);
            } else {
                if (st.empty()) {
                    if ((i != n-1 && s[i+1] != ')') || i == n-1) {
                        ans += 2;
                    } else {
                        ans++;
                        i++;
                    }
                } else {
                    if ((i != n-1 && s[i+1] != ')') || i == n-1) {
                        ans++;
                    } else {
                        i++;
                    }
                    st.pop();
                }
            }
        }
        while (!st.empty()) {
            ans += 2;
            st.pop();
        }
        return ans;
    }
};