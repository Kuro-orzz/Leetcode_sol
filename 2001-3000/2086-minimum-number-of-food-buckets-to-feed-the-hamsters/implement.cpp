class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<int> v;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') v.push_back(i);
        }
        int ans = 0;
        for (int i = 0; i < v.size(); i++) {
            bool check1 = false, check2 = false;
            if (v[i]-1 >= 0 && hamsters[v[i]-1] == '.') check1 = true;
            if (v[i]+1 < n && hamsters[v[i]+1] == '.') check2 = true;
            if (!check1 && !check2) return -1;

            if (i + 1 < v.size() && v[i+1] == v[i] + 2) i++;
            ans++;
        }
        return ans;
    }
};