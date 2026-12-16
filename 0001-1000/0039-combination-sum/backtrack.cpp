class Solution {
public:
    vector<vector<int>> ans;
    vector<int> v, cur;
    int target;

    void backtrack(int sum, int j) {
        if (sum > target) return;
        if (sum == target) {
            ans.push_back(cur);
            return;
        }
        for (int i = j; i < v.size(); i++) {
            cur.push_back(v[i]);
            backtrack(sum + v[i], i);
            cur.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        this->v = candidates;
        this->target = target;
        sort(v.begin(), v.end());
        backtrack(0, 0);
        return ans;
    }
};