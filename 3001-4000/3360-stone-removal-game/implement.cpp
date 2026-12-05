class Solution {
public:
    bool canAliceWin(int n) {
        int cur_rm = 10;
        while (n >= cur_rm) {
            n -= cur_rm--;
        }
        return cur_rm & 1;
    }
};