class Solution {
public:
    vector<int> constructRectangle(int area) {
        vector<int> ans = {area, 1};
        for (int i = 2; i * i <= area; i++) {
            if (area % i) continue;
            ans = {area / i, i};
        }
        return ans;
    }
};