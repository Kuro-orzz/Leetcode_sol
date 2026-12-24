class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int n = items.size();
        int ans = 0;
        for (vector<string> &it : items) {
            if (ruleKey == "type" && it[0] == ruleValue) ans++;
            else if (ruleKey == "color" && it[1] == ruleValue) ans++;
            else if (ruleKey == "name" && it[2] == ruleValue) ans++;
        }
        return ans;
    }
};