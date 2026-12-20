class Solution {
public:
    int maxDistinct(string s) {
        int n = s.size();
        vector<int> cnt(26, 0);
        for (char &c : s) cnt[c-'a']++;
        int ans = 0;
        for (int x : cnt) {
            if (x) ans++;
        }
        return ans;
    }
};