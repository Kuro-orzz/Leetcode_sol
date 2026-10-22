#define ll long long

class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        int n = nums1.size();
        vector<int> diff(n);
        for (int i = 0; i < n; i++) {
            diff[i] = abs(nums1[i] - nums2[i]);
        }
        ll le = 0, ri = 1e18, mn_val = 1e18;
        while (le <= ri) {
            ll mid = (le + ri) >> 1;
            ll cnt = 0;
            for (int i = 0; i < n; i++) {
                if (diff[i] > mid) {
                    cnt += diff[i] - mid;
                }
            }
            if (cnt <= k1 + k2) {
                mn_val = mid;
                ri = mid - 1;
            } else {
                le = mid + 1;
            }
        }

        ll op = k1 + k2;
        for (int i = 0; i < n; i++) {
            if (diff[i] > mn_val) {
                ll k = diff[i] - mn_val;
                diff[i] -= k;
                op -= k;
            }
        }

        ll ans = 0;
        for (int i = 0; i < n; i++) {
            if (op && diff[i] && diff[i] == mn_val) {
                diff[i]--;
                op--;
            }
            ans += 1ll * diff[i] * diff[i];
        }
        return ans;
    }
};