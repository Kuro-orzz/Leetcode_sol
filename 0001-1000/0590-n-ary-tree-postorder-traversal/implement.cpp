/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    vector<int> ans;

    void postorder_traversal(Node* r) {
        if (!r) return;
        for (Node* node : r->children) {
            postorder_traversal(node);
        }
        ans.push_back(r->val);
    }

    vector<int> postorder(Node* root) {
        postorder_traversal(root);
        return ans;
    }
};