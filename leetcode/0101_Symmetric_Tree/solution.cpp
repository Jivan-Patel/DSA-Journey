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
    bool checkSymmentric(deque<TreeNode*> q) {
        while(q.size() > 1) {
            if(q.front()->val != q.back()->val) {
                cout << q.front()->val << " " << q.back()->val;
                return false;
            }
            q.pop_front();
            q.pop_back();
        }
        return true;
    }
public:
    bool isSymmetric(TreeNode* root) {
        deque<TreeNode*> q;

        q.push_back(root);
        q.push_back(nullptr);

        while(!q.empty()) {
            TreeNode* temp = q.front();
            q.pop_front();

            if(!temp) {
                if (!checkSymmentric(q)) return false;
                if(!q.empty()) q.push_back(nullptr);
                continue;
            }
            
            if(temp->left) q.push_back(temp->left);
            else if(temp->val != 101) q.push_back(new TreeNode(101));

            if(temp->right) q.push_back(temp->right);
            else if(temp->val != 101) q.push_back(new TreeNode(101));
        }

        return true;
    }
};