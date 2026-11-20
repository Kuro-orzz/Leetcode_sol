#define ll long long

class Solution {
public:
    vector<ll> primeFactor(ll n) {
        vector<ll> factor;
        for (int i : {2, 3, 5}) {
            while (n % i == 0) {
                n /= i;
                factor.push_back(i);
            }
        }
        int inc[] = {4, 2, 4, 2, 4, 6, 2, 6};
        int j = 0;
        ll lim = sqrtl(n);
        while (lim > 0 && lim > n / lim) lim--;
        for (ll i = 7; i <= lim; i += inc[j%8], j++) {
            if (n % i) continue;
            while(n % i == 0) {
                n /= i;
                factor.push_back(i);
            }
            lim = sqrtl(n);
            while (lim > 0 && lim > n / lim) lim--;
        }
        if (n > 1) factor.push_back(n);
        return factor;
    }

    long long minimumMaxValue(int n, int index, int value) {
        if (n == 1) return value;
        if (value == 1) return -1;
        int mnFactor = primeFactor(value)[0];
        if (index && value - mnFactor < 2 * index) return -1;;
        if (n == index - 1) return value;
        return value + mnFactor + 2ll * (n - index - 2);
    }
};