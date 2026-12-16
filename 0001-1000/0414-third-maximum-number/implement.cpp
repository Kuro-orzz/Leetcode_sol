#define all(x) (x).begin(),(x).end()
#define unique(x) x.erase(unique(all(x)), x.end())

class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(all(nums));
        unique(nums);
        if (nums.size() < 3) return nums.back();
        return nums[(int)nums.size() - 3];
    }
};