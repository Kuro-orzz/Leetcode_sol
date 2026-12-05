class Solution {
public:
    bool consecutiveSetBits(int n) {
        int x = n & (n >> 1);
        return __builtin_popcount(x) == 1;
    }
};