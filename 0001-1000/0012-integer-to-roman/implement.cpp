#define fi first
#define se second

class Solution {
public:
    string intToRoman(int num) {
        vector<pair<int, char>> v = {
            {1000, 'M'}, {500, 'D'}, {100, 'C'},
            {50, 'L'}, {10, 'X'}, {5, 'V'}, {1, 'I'}
        };
        string ans = "";
        for (int i = 0; i < v.size(); i++) {
            if (num < v[i].fi) continue;
            string s = to_string(num);
            if (s[0] == '4') {
                ans += v[i].se;
                ans += v[i-1].se;
                s = s.substr(1);
            } else if (s[0] == '9') {
                ans += v[i+1].se;
                ans += v[i-1].se;
                s = s.substr(1);
            } else {
                int cnt = num / v[i].fi;
                for (int _ = 0; _ < cnt; _++) {
                    ans += v[i].se;
                    s = to_string(stoi(s) - v[i].fi);
                }
            }
            if (s != "") num = stoll(s);
            else num = 0;
        }
        return ans;
    }
};