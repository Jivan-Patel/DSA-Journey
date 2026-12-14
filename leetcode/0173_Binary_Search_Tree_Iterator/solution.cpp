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
class BSTIterator {
    queue<int> nodes;
    
    void travel(TreeNode* root) {
        if(root == nullptr) return;

        if(root->left) travel(root->left);
        nodes.push(root->val);

        if(root->right) travel(root->right);
    }

public:
    BSTIterator(TreeNode* root) {
        travel(root);
    }
    
    int next() {
        int temp = nodes.front();
        nodes.pop();

        return temp;
    }
    
    bool hasNext() {
        return !nodes.empty();       
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */