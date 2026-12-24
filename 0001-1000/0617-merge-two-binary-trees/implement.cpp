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
    TreeNode* merge(TreeNode* r1, TreeNode* r2) {
        if (!r1 && !r2) return nullptr;
        TreeNode* tree = new TreeNode();
        if (r1) tree->val += r1->val;
        if (r2) tree->val += r2->val;
        tree->left = merge(r1 ? r1->left : nullptr, r2 ? r2->left : nullptr);
        tree->right = merge(r1 ? r1->right : nullptr, r2 ? r2->right : nullptr);
        return tree; 
    }

    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        TreeNode* r = merge(root1, root2);
        return r;
    }
};