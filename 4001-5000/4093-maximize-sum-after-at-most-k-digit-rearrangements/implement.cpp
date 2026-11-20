#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    long long maximizeSum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<pii> diff(n);
        for (int i = 0; i < n; i++) {
            string s = to_string(nums[i]);
            sort(s.begin(), s.end(), greater<char>());
            diff[i] = {stoi(s) - nums[i], i};
        }
        sort(diff.begin(), diff.end(), greater<pii>());
        for (int i = 0; i < k; i++) {
            nums[diff[i].se] += diff[i].fi;
        }
        long long ans = 0;
        for (int x : nums) ans += x;
        return ans;
    }
};