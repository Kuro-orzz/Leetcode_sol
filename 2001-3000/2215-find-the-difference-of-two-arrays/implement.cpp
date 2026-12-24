#define all(x) (x).begin(),(x).end()
#define unique(x) x.erase(unique(all(x)), x.end())

class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        set<int> s1, s2;
        for (int &x : nums1) s1.insert(x);
        for (int &x : nums2) s2.insert(x);
        vector<vector<int>> ans(2);
        for (int &x : nums1) {
            if (s2.count(x)) continue;
            ans[0].push_back(x);
        }
        for (int &x : nums2) {
            if (s1.count(x)) continue;
            ans[1].push_back(x);
        }
        for (int i = 0; i < 2; i++) {
            sort(all(ans[i]));
            unique(ans[i]);
        }
        return ans;
    }
};