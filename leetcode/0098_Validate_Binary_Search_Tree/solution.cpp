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
    bool validate(TreeNode* root, long min, long max) {
        if(root == nullptr) return true;

        if(root->val <= min || root->val >= max) return false;

        bool left = validate(root->left, min, root->val);
        if(!left) return false;

        bool right = validate(root->right, root->val, max);

        return right;
    }
public:
    bool isValidBST(TreeNode* root) {
        long min = LONG_MIN, max = LONG_MAX;

        return validate(root, min, max);
    }
};