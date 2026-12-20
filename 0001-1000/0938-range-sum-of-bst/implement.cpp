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

    void traversal(TreeNode* r, int low, int high) {
        if (!r) return;
        if (r->val >= low && r->val <= high) ans += r->val;
        traversal(r->left, low, high);
        traversal(r->right, low, high);        
    }

    int rangeSumBST(TreeNode* root, int low, int high) {
        traversal(root, low, high);
        return ans;
    }
};