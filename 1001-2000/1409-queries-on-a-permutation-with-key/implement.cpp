class Solution {
public:
    vector<int> processQueries(vector<int>& queries, int m) {
        vector<int> v(m);
        iota(v.begin(), v.end(), 1);
        vector<int> ans;
        for (int i = 0; i < queries.size(); i++) {
            int pos = 0;
            for (int j = 0; j < m; j++) {
                if (v[j] == queries[i]) {
                    pos = j;
                    break;
                }
            }
            ans.push_back(pos);
            for (int j = 0; j < pos; j++) {
                swap(v[pos], v[j]);
            }
        }
        return ans;
    }
};