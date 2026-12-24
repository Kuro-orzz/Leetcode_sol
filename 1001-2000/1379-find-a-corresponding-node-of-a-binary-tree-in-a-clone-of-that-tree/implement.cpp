/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        if (!original) return NULL;
        if (original == target) return cloned;
        TreeNode* le = getTargetCopy(original->left, cloned->left, target);
        TreeNode* ri = getTargetCopy(original->right, cloned->right, target);
        if (le) return le;
        if (ri) return ri;
        return NULL;
    }
};