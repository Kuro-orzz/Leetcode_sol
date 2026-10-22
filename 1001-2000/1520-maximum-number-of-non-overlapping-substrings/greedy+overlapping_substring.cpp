#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    vector<string> maxNumOfSubstrings(string s) {
        int n = s.size();
        vector<pii> v(26, {-1, -1});
        for (int i = 0; i < n; i++) {
            int k = s[i] - 'a';
            if (v[k].fi == -1) v[k].fi = i;
            else v[k].se = i;
        }
        for (int i = 0; i < 26; i++) {
            if (v[i].fi != -1 && v[i].se == -1) {
                v[i].se = v[i].fi;
            }
        }
        
        vector<pii> raw_val = v;
        for (int i = 0; i < 26; i++) {
            if (v[i].fi == -1) continue;
            int le = v[i].fi;
            for (int j = le+1; j < v[i].se; j++) {
                int k = s[j] - 'a';
                if (raw_val[k].fi < le) {
                    v[i].fi = -1; break;
                }
                v[i].se = max(v[i].se, raw_val[k].se);
            }
        }
        vector<pii> segment;
        for (auto it : v) {
            if (it.fi == -1) continue;
            segment.push_back(it);
        }
        sort(segment.begin(), segment.end());

        vector<pii> sub_str;
        sub_str.push_back(segment[0]);
        for (int i = 1; i < segment.size(); i++) {
            if (segment[i].fi <= sub_str.back().se) {
                sub_str.pop_back();
                sub_str.push_back(segment[i]);
            } else {
                sub_str.push_back(segment[i]);
            }
        }
        vector<string> ans;
        for (auto it : sub_str) {
            ans.push_back(s.substr(it.fi, it.se - it.fi + 1));
        }

        return ans;
    }
};