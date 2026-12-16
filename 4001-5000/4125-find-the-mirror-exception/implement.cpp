class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        map<int, int> mp;
        for (int &x : nums) mp[x]++;
        for (int &x : nums) {
            string s = to_string(x);
            reverse(s.begin(), s.end());
            if (!mp.count(stoi(s))) return x;
        }
        return -1;
    }
};