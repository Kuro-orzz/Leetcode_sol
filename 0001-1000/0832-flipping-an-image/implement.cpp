class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        int n = image.size();
        int m = image[0].size();
        for (int i = 0; i < n; i++) {
            reverse(image[i].begin(), image[i].end());
            transform(image[i].begin(), image[i].end(), image[i].begin(), logical_not<int>());
        }
        return image;
    }
};