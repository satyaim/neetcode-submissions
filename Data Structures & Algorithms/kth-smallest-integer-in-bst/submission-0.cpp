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
/*
                 10
        5                 15
    3       8         12       20
                9                   23
                            17

*/
class Solution {
    void kthSmallest(TreeNode* root, int& k, int& ans)
    {
        // short circuit dfs
        if(k==0)
            return;
        // terminal case
        if(root == nullptr)
            return;


        // dfs left
        kthSmallest(root->left, k, ans);

        // visit root
        k--;
        if(k==0)
        {
            ans = root->val;
            return;
        }
        
        // dfs right
        kthSmallest(root->right, k, ans);
    }

public:
    int kthSmallest(TreeNode* root, int k) {
        int ans = -1;
        kthSmallest(root, k, ans);
        return ans;
    }
};
