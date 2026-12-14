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
    vector<int> nodes;
    void travel(TreeNode* root, int k) {
        if(root == nullptr || nodes.size() == k) return;

        if(root->left) travel(root->left, k);
        if(nodes.size() == k) return;

        nodes.push_back(root->val);
        
        if(root->right) travel(root->right, k);
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        travel(root, k);

        return nodes.back();
    }
};