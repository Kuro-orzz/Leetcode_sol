// Just a bunch of edge case

class Solution {
public:
    int minOperations(string s) {
        int n = s.size();
        string sorted = s;
        sort(sorted.begin(), sorted.end());
        int diff = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] != sorted[i]) diff++;
        }
        if (!diff) return 0;
        if (n == 2) return -1;
        if (s[0] == sorted[0] || s[n-1] == sorted[n-1]) return 1;
        if (s[0] == sorted[n-1] && s[n-1] == sorted[0] && sorted[0] != sorted[1] && sorted[n-1] != sorted[n-2]) return 3;
        return 2;
    }
};