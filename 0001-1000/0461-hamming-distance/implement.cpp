class Solution {
public:
    int hammingDistance(int x, int y) {
        bitset<32> b1(x), b2(y);
        int ans = 0;
        for (int i = 0; i < 32; i++) {
            if (b1[i] != b2[i]) ans++;
        }
        return ans;
    }
};