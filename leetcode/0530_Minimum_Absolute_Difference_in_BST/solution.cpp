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
    int minDiff = INT_MAX;
    void preorder(TreeNode* root, int cur) {
        if(root == nullptr) return;

        minDiff = min(minDiff, abs(root->val - cur));

        preorder(root->left, cur);
        preorder(root->right, cur);
    }
public:
    int getMinimumDifference(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* temp = q.front();
            q.pop();
            
            if(temp->left) {
                preorder(temp->left, temp->val);
                q.push(temp->left);
            }
            if(temp->right) {
                preorder(temp->right, temp->val);
                q.push(temp->right);
            }
        }

        return minDiff;
    }
};