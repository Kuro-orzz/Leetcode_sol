/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int> nums;

    TreeNode* build(int l, int r) {
        if (l > r) return nullptr;
        int mid = (l + r) >> 1;
        TreeNode* tree = new TreeNode(nums[mid]);
        tree->left = build(l, mid-1);
        tree->right = build(mid+1, r);
        return tree;
    }

    TreeNode* sortedArrayToBST(vector<int>& nums) {
        int n = nums.size();
        this->nums = nums;
        TreeNode* ans = build(0, n-1);
        return ans;
    }
};