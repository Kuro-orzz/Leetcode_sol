#define ll long long

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {

        ll lcm_ab = lcm(1ll*a, b);
        ll lcm_bc = lcm(1ll*b, c);
        ll lcm_ac = lcm(1ll*a, c);
        ll lcm_abc = lcm(lcm_ab, c);
        auto cntUglyNumber = [&](ll num) {
            return num / a + num / b + num / c \
                - num / lcm_ab - num / lcm_bc - num / lcm_ac \
                + num / lcm_abc;
        };

        ll l = 1, r = 1e18;
        ll ans = 0;
        while (l <= r) {
            ll mid = (l + r) >> 1;
            if (cntUglyNumber(mid) >= n) {
                ans = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return ans;
    }
};