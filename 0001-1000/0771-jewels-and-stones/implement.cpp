class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        set<char> s(jewels.begin(), jewels.end());
        int ans = 0;
        for (char &c : stones) {
            if (s.find(c) != s.end()) ans++;
        }
        return ans;
    }
};