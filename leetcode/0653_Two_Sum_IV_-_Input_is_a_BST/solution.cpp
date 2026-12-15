/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
    bool isExist(TreeNode* root, int n) {
        if (root == nullptr) return false;
        if (root->val == n) return true;

        if (root->val > n) return isExist(root->left, n);

        return isExist(root->right, n);
    }

public:
    bool findTarget(TreeNode* root, int k) {
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* front = q.front();
            q.pop();

            int n = k - front->val;

            if (front->val != n && isExist(root, n)) {
                return true;
            }

            if (front->left) q.push(front->left);
            if (front->right) q.push(front->right);
        }

        return false;
    }
};