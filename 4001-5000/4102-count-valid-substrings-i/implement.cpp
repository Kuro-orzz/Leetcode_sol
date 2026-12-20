class Solution {
public:
    long long countValidSubstrings(string s) {
        int n = s.size();
        long long ans = 1ll * n * (1 + n) / 2;
        vector<int> v;
        for (int i = 0; i < n-2; i++) {
            if (s.substr(i, 3) == "abc") {
                v.push_back(i);
            }
        }
        if (!v.empty()) {
            ans -= 1ll * (v[0] + 1) * (n - v[0] - 2);
        }
        for (int i = 1; i < (int)v.size(); i++) {
            ans -= (v[i] - v[i-1]) * (n - v[i] - 2);
        }
        return ans;
    }
};