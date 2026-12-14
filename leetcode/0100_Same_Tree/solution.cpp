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
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p == nullptr && q == nullptr) return true;
        if(p == nullptr || q == nullptr) return false;
        if(p->val != q->val) return false;
        
        queue<TreeNode*> que1;
        queue<TreeNode*> que2;

        que1.push(p);
        que2.push(q);

        while (!que1.empty() && !que2.empty()) {
            TreeNode* pFront = que1.front();
            TreeNode* qFront = que2.front();

            que1.pop();
            que2.pop();

            if (
                (pFront->left && !qFront->left) || (!pFront->left && qFront->left) ||
                (pFront->right && !qFront->right) || (!pFront->right && qFront->right) ||
                (pFront->left && pFront->left->val != qFront->left->val) || 
                (pFront->right && pFront->right->val != qFront->right->val)
            ) {
                return false;
            }

            if(pFront->left) {
                que1.push(pFront->left);
                que2.push(qFront->left);
            }
            if(pFront->right) {
                que1.push(pFront->right);
                que2.push(qFront->right);
            }
        }

        return que1.empty() && que2.empty();
    }
};