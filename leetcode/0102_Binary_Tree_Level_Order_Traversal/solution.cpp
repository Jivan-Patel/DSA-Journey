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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(root == nullptr) return {};

        vector<vector<int>> res;
        queue<TreeNode*> track;

        track.push(root);
        track.push(nullptr);

        while(!track.empty()) {
            vector<int> cur;
            while(track.front() != nullptr) {
                TreeNode* temp = track.front();
                track.pop();

                cur.push_back(temp->val);

                if(temp->left) track.push(temp->left);
                if(temp->right) track.push(temp->right);
            }
            track.pop();
            res.push_back(cur);

            if(!track.empty()) track.push(nullptr);            
        }

        return res;
    }
};