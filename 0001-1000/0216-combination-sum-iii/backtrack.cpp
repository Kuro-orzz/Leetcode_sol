class Solution {
public:
    vector<vector<int>> ans;
    vector<int> cur;
    int k, n;

    void backtrack(int sum, int j) {
        if (sum > n) return;
        if (cur.size() == k) {
            if (sum == n) ans.push_back(cur);
            return;
        }
        for (int i = j; i <= 9; i++) {
            cur.push_back(i);
            backtrack(sum + i, i+1);
            cur.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        this->k = k;
        this->n = n;
        backtrack(0, 1);
        return ans;
    }
};