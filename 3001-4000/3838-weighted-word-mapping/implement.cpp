class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        int n = words.size();
        string ans = "";
        for (int i = 0; i < n; i++) {
            int sum = 0;
            for (char &c : words[i]) sum += weights[c-'a'];
            ans += (char)('z' - sum % 26);
        }
        return ans;
    }
};