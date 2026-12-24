class Solution {
public:
    int minimumSum(int num) {
        string s = to_string(num);
        sort(s.begin(), s.end());
        int ans = INT_MAX;
        do {
            int new1 = stoi(s.substr(0, 2));
            int new2 = stoi(s.substr(2, 2));
            ans = min(ans, new1 + new2);
        } while (next_permutation(s.begin(), s.end()));
        return ans;
    }
};