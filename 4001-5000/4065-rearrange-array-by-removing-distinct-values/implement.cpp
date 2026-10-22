class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> cnt(101, 0);
        int mx = 0;
        for (int &x : nums) {
            cnt[x]++;
            mx = max(mx, cnt[x]);
        }
        vector<int> ans;
        for (int i = 0; i < mx; i++) {
            for (int j = 0; j <= 100; j++) {
                if (!cnt[j]) continue;
                ans.push_back(j);
                cnt[j]--;
            }
        }
        return ans;
    }
};