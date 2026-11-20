#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    int countStaircase(vector<int>& nums) {
        int n = nums.size();
        vector<int> k_len = {1};
        for (int i = 2; k_len.back() <= n; i++) {
            k_len.push_back(k_len.back() + i);
        }

        int ans = 0;
        for (int i = 0; i < n; i++) {
            int pos = 0;
            unordered_map<int, int> mp;
            vector<pii> cnt;
            for (int j = i; j < n; j++) {                
                if (!mp.count(nums[j])) {
                    mp[nums[j]] = cnt.size();
                    cnt.push_back({nums[j], 0});
                }
                cnt[mp[nums[j]]].se++;

                if (j == i + k_len[pos] - 1) {
                    bool flag = true;
                    for (int k = 0; k < cnt.size(); k++) {
                        if (cnt[k].se != k + 1) flag = false;
                    }
                    if (flag) ans++;
                    pos++;
                }
            }
        }
        return ans;
    }
};