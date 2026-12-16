class Solution {
public:
    int findComplement(int num) {
        unsigned mask = ~0u >> __builtin_clz(num);
        return num ^ mask;
    }
};