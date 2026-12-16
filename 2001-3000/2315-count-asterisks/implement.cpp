class Solution {
public:
    int countAsterisks(string s) {
        int n = s.size();
        stringstream ss(s);
        string x;
        int cnt = 0, ans = 0;
        while (getline(ss, x, '|')) {
            cnt++;
            if (cnt % 2 == 0) continue;
            for (char &c : x) {
                if (c == '*') ans++;
            }
        }
        return ans;
    }
};