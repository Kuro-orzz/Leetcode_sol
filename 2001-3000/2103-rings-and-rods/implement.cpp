class Solution {
public:
    int countPoints(string rings) {
        int n = rings.size();
        vector<vector<int>> cnt(11, vector<int>(3, 0));
        for (int i = 0; i < n; i+=2) {
            int color;
            if (rings[i] == 'B') color = 0;
            else if (rings[i] == 'G') color = 1;
            else if (rings[i] == 'R') color = 2;
            cnt[rings[i+1]-'0'][color]++;
        }
        int ans = 0;
        for (int i = 0; i < 10; i++) {
            int k = 0;
            for (int j = 0; j < 3; j++) {
                if (cnt[i][j]) k++;
            }
            if (k == 3) ans++;
        }
        return ans;
    }
};