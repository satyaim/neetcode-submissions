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
    bool isValidBST(TreeNode* curr, int min, int max)
    {
        if(curr == nullptr)
            return true;
        
        int val = curr->val;
        if(min < val && val < max)
            return isValidBST(curr->left, min, val) &&
                isValidBST(curr->right, val, max);
        
        return false;
    }
    bool isValidBST(TreeNode* root) {        
        return isValidBST(root, INT_MIN, INT_MAX);
    }
};
