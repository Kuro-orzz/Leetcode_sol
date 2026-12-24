class Solution {
public:
    bool isSameAfterReversals(int num) {
        if (!num) return 1;
        return num % 10 != 0;
    }
};