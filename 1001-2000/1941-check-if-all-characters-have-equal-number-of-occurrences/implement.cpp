class Solution {
public:
    bool areOccurrencesEqual(string s) {
        map<char, int> mp;
        for (char &c : s) mp[c]++;
        int check = -1;
        for (auto &it : mp) {
            if (check == -1) check = it.second;
            if (check != it.second) return false;
        }
        return true;
    }
};