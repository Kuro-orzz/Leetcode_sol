class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        int n = nums.size();
        map<int, int> mp;
        for (int x : nums) mp[x]++;
        vector<pair<int, int>> v;
        for (auto &it : mp) {
            v.push_back({it.second, it.first});
        }
        sort(v.begin(), v.end(), [&](pair<int, int> &a, pair<int, int> &b) {
            if (a.first != b.first) return a.first < b.first;
            return a.second > b.second;
        });
        vector<int> ans;
        for (auto it : v) {
            for (int i = 0; i < it.first; i++) {
                ans.push_back(it.second);
            }
        }
        return ans;
    }
};