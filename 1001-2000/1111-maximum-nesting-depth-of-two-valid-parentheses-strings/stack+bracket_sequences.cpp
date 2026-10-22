class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        int n = seq.size();
        stack<int> st;
        vector<int> ans(n);
        int cur_depth = 0;
        for (int i = 0; i < n; i++) {
            if (seq[i] == '(') {
                st.push(i);
                cur_depth++;
            } else {
                ans[i] = (cur_depth & 1) ^ 1;
                ans[st.top()] = (cur_depth & 1) ^ 1;
                st.pop();
                cur_depth--;
            }
        }
        return ans;
    }
};