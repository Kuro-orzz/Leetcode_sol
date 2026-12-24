class Solution {
public:
    int minTimeToType(string word) {
        int cur = 0, ans = word.size();
        for (char &c : word) {
            int target = c - 'a';
            ans += min(abs(target - cur), 26 - abs(target - cur));
            cur = target;
        }
        return ans;
    }
};