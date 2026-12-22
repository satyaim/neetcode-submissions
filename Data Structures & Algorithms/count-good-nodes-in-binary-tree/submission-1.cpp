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
    void dfs(TreeNode* root, int& ans, int cmp)
    {
        if(root == nullptr)
            return;
        
        // visit
        int value = root->val;
        if(value >= cmp)
            ans++;

        // dfs child nodes
        dfs(root->left, ans, max(cmp, value));
        dfs(root->right, ans, max(cmp, value));
    }


public:
    int goodNodes(TreeNode* root) {
        int ans = 0;

        dfs(root, ans, INT_MIN);
        return ans;
    }
};
