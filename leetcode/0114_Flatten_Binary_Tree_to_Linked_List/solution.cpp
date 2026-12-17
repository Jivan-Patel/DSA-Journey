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
    vector<TreeNode*> tree;
    void storeTree(TreeNode* root) {
        if(root == nullptr) return;

        tree.push_back(root);
        
        storeTree(root->left);
        storeTree(root->right);
    }
public:
    void flatten(TreeNode* root) {
        if(root == nullptr) return;
        
        storeTree(root);

        for(int i = 0; i < tree.size() - 1; i++) {
            tree[i]->right = tree[i+1];
            tree[i]->left = nullptr;
        }
    }
};