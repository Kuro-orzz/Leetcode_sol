class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        set<int> s1, s2;
        for (int x : nums1) s1.insert(x);
        for (int x : nums2) s2.insert(x);
        vector<int> ans(2, 0);
        for (int x : nums1) {
            if (s2.count(x)) ans[0]++;
        }
        for (int x : nums2) {
            if (s1.count(x)) ans[1]++;
        }
        return ans;
    }
};