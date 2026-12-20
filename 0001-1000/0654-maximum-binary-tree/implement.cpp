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
    vector<int> a;

    pair<int, int> findMax(int l, int r) {
        int pos = l;
        for (int i = l; i <= r; i++) {
            if (a[i] > a[pos]) pos = i;
        }
        return {a[pos], pos};
    }

    void build(TreeNode *&r, int le, int ri) {
        if (le > ri) return;
        pair<int, int> mx = findMax(le, ri);
        r = new TreeNode(mx.first);
        build(r->left, le, mx.second - 1);
        build(r->right, mx.second + 1, ri);        
    }

    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        int n = nums.size();
        this->a = nums;
        TreeNode* ans = new TreeNode();
        build(ans, 0, n-1);
        return ans;
    }
};