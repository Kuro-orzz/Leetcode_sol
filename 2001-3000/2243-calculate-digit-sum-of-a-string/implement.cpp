class Solution {
public:
    string sumDigit(string s) {
        int res = 0;
        for (char &c : s) res += c - '0';
        return to_string(res);
    }

    string digitSum(string s, int k) {
        while (s.size() > k) {
            int n = s.size();
            string x = "";
            for (int i = 0; i < n; i+=k) {
                x += sumDigit(s.substr(i, k));
            }
            s = x;
        }   
        return s;
    }
};