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
    int ans = 0;

    void helper(TreeNode* r, bool isParentEven) {
        if (!r) return;
        if (isParentEven) {
            if (r->left) ans += r->left->val;
            if (r->right) ans += r->right->val;
        }
        bool flag = false;
        if (r->val % 2 == 0) flag = true;
        helper(r->left, flag);
        helper(r->right, flag);
    }

    int sumEvenGrandparent(TreeNode* root) {
        helper(root, 0);
        return ans;
    }
};