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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root == nullptr) return {};

        int h = 1;
        queue<TreeNode*> q;
        q.push(root);
        q.push(nullptr);

        vector<vector<int>> res;
        vector<int> cur;

        while(!q.empty()) {
            TreeNode* front = q.front();
            q.pop();

            if(front == nullptr) {
                if(!q.empty()) q.push(nullptr);
                if(h % 2 == 0) {
                    reverse(cur.begin(), cur.end());
                }
                h++;
                res.push_back(cur);
                cur = {};
                continue;
            }
            if(front->left) q.push(front->left); 
            if(front->right) q.push(front->right);

            cur.push_back(front->val);
        }

        return res;
    }
};