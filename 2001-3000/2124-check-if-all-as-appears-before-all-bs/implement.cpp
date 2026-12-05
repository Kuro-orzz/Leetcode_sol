class Solution {
public:
    bool checkString(string s) {
        bool flag = true;
        for (char &c : s) {
            if (c == 'b') flag = false;
            else if (!flag) return flag;
        }
        return true;
    }
};