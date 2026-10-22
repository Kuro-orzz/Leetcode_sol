class Solution {
public:
    int minRotations(string s) {
        int n = s.size();
        int ans = 0, cur = 0;
        for (int i = 0; i < n; i++) {
            int target = s[i] - '0';
            if (cur == target) continue;
            if (cur < target) ans += min(target - cur, cur + 10 - target);
            else if (cur > target) ans += min(cur - target, 10 - cur + target);
            cur = target;
        }
        return ans;
    }
};