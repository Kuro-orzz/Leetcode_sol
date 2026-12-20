class Solution {
public:
    long long countValidSubstrings(string s) {
        int n = s.size();
        long long ans = 1ll * n * (1 + n) / 2;
        vector<int> a, b, c;
        for (int i = 0; i < n; i++) {
            if (s[i] == 'a') a.push_back(i);
            if (s[i] == 'b') b.push_back(i);
            if (s[i] == 'c') c.push_back(i);
        }
        int p1 = 0, p2 = 0, p3 = 0;
        while (p1 < a.size() && p2 < b.size() && p3 < c.size()) {
            int prev = (p1 ? a[p1-1] : -1);
            while (p2 < b.size() && b[p2] <= a[p1]) p2++;
            while (p3 < c.size() && p2 < b.size() && c[p3] <= b[p2]) p3++;
            if (p1 < a.size() && p2 < b.size() && p3 < c.size()) {
                int l = a[p1] - prev; 
                int r = n - c[p3];
                ans -= 1ll * l * r;
            }
            p1++;
        }
        return ans;
    }
};