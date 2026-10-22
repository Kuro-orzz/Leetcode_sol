#define pii pair<int, int>
#define fi first
#define se second

class Solution {
public:
    int sortableIntegers(vector<int>& nums) {
        int n = nums.size();
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());

        int ans = 0;
        vector<int> tmp(n);
        for (int i = 1; i * i <= n; i++) {
            if (n % i) continue;
            
            for (int x = 0; x < 2; x++) {
                int cnt_sub = i, len_sub = n/i, cur_pos = 0;
                if (x) cnt_sub = n/i, len_sub = i;
                bool good = true;
                for (int j = 0; j < cnt_sub; j++) {
                    int dec = 0, br_point = cur_pos;
                    cur_pos++;
                    for (int t = 1; t < len_sub; t++) {
                        if (dec > 1) break;
                        if (nums[cur_pos-1] > nums[cur_pos]) dec++, br_point = cur_pos;
                        cur_pos++;
                    }
                    // max_seg_2 < min_seg_1
                    if (!dec || (dec == 1 && nums[cur_pos-1] <= nums[cur_pos-len_sub])) {
                        // l -> br -> r
                        // br -> r -> l
                        int idx = cur_pos - len_sub;
                        for (int t = br_point; t < cur_pos; t++) {
                            tmp[idx++] = nums[t];
                        }
                        for (int t = cur_pos-len_sub; t < br_point; t++) {
                            tmp[idx++] = nums[t];
                        }
                    } else {
                        good = false;
                        break;
                    }
                }
                if (good && tmp == sorted) ans += len_sub;

                if (i == n/i) break;
            }
        }
        return ans;
    }
};