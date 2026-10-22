class Solution {
public:
    int minRotations(int n, string s) {
        vector<int> pref(n+1, 0), suff(n+1, 0);
        int cur = 0;
        for (int i = 1; i <= n; i++) {
            int target = s[i-1] - '0';
            if (cur < target) {
                pref[i] = pref[i-1] + min(target - cur, cur + 10 - target);
            } else if (cur > target) {
                pref[i] = pref[i-1] + min(cur - target, 10 - cur + target);
            } else if (cur == target) {
                pref[i] = pref[i-1];
            }
            cur = target;
        }
        cur = s[n-1] - '0';
        for (int i = n-2; i >= 0; i--) {
            int target = s[i] - '0';
            if (cur < target) {
                suff[i] = suff[i+1] + min(target - cur, cur + 10 - target);
            } else if (cur > target) {
                suff[i] = suff[i+1] + min(cur - target, 10 - cur + target);
            } else if (cur == target) {
                suff[i] = suff[i+1];
            }
            cur = target;
        }
        
        int ans = 1e9;
        cur = 0;
        for (int i = 0; i < n; i++) {
            int target = s[n-1] - '0';
            int d = 0;
            if (cur < target) {
                d = min(target - cur, cur + 10 - target);
            } else if (cur > target) {
                d = min(cur - target, 10 - cur + target);
            }
            ans = min(ans, pref[i] + d + suff[i]);
            cur = s[i] - '0';
        }
        return ans;
    }
};