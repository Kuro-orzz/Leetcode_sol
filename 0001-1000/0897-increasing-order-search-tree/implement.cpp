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
    vector<int> v;

    void traversal(TreeNode* r) {
        if (!r) return;
        v.push_back(r->val);
        traversal(r->left);
        traversal(r->right);
    }

    TreeNode* build(int curPos = 0) {
        if (curPos == v.size()) return nullptr;
        TreeNode* r = new TreeNode(v[curPos]);
        r->right = build(curPos + 1);
        return r;
    }

    TreeNode* increasingBST(TreeNode* root) {
        traversal(root);
        sort(v.begin(), v.end());
        TreeNode* ans = build();
        return ans;
    }
};