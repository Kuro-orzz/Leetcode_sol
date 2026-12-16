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
    int target;
    bool ans;

    void helper(TreeNode* r, int cur_sum) {
        if (!r->left && !r->right && cur_sum == target) {
            ans = true;
            return;
        }
        if (r->left) helper(r->left, cur_sum + r->left->val);
        if (r->right) helper(r->right, cur_sum + r->right->val);
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        this->target = targetSum;
        ans = false;
        if (!root) return false;
        helper(root, root->val);

        return ans;
    }
};