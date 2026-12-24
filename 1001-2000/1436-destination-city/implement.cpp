class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        map<string, int> mp;
        for (vector<string> &s : paths) {
            mp[s[0]]++;
            if (mp[s[1]]);
        }
        for (auto &it : mp) {
            if (it.second == 0) return it.first;
        }
        return "";
    }
};