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
    vector<int> preorder, postorder;
    stack<int> st;
    int i = 0, j = 0;

    void constructTree(TreeNode* &r) {
        if(j == postorder.size()) return;
        r = new TreeNode();
        if(i < preorder.size() && preorder[i] == postorder[j]){
            r->val = preorder[i];
            i++, j++;
            return;
        }
        if(i < preorder.size()) 
            st.push(preorder[i++]);
        constructTree(r->left);
        if(st.empty() || st.top() != postorder[j])
            constructTree(r->right);
        r->val = st.top();
        st.pop();
        j++;
    }

    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        this->preorder = preorder;
        this->postorder = postorder;
        TreeNode* ans = NULL;
        constructTree(ans);
        return ans;
    }
};