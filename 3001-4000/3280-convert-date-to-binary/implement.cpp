class Solution {
public:
    inline string toBinary(unsigned int n) {
        if (n == 0) return "0";
        string s = bitset<32>(n).to_string();
        return s.substr(countl_zero(n));
    }

    string convertDateToBinary(string date) {
        string ans = "", tmp;
        stringstream ss(date);
        while (getline(ss, tmp, '-')) {
            ans += toBinary(stoi(tmp));
            ans += '-';
        }
        ans.pop_back();
        return ans;
    }
};