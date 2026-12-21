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
    void storeSortedData(TreeNode* root, vector<int> &nums) {
        if(root == nullptr) return;

        if(root->left) storeSortedData(root->left, nums);
        
        nums.push_back(root->val);

        if(root->right) storeSortedData(root->right, nums);
    }

public:
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> nums, nums1, nums2;

        storeSortedData(root1, nums1);
        storeSortedData(root2, nums2);

        int i = 0, j = 0;
        while(i < nums1.size() && j < nums2.size()) {
            if(nums1[i] < nums2[j]) {
                nums.push_back(nums1[i++]);
            }
            else {
                nums.push_back(nums2[j++]);
            }
        }
        
        while(i < nums1.size()) {
            nums.push_back(nums1[i++]);
        }
        while(j < nums2.size()) {
            nums.push_back(nums2[j++]);
        }

        return nums;
    }
};