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
    bool match(TreeNode* root, TreeNode* subroot)
    {
        if(subroot == nullptr && root == nullptr)
            return true;

        if(root == nullptr || subroot == nullptr)
            return false;
        
        return root->val == subroot->val && 
            match(root->left, subroot->left) && 
            match(root->right, subroot->right);
    }

    bool dfs(TreeNode* curr, TreeNode* subRoot, bool& ans)
    {
        if(ans == true)
            return true;

        if(curr == nullptr)
            return false;
        
        return match(curr, subRoot) || 
            dfs(curr->left, subRoot, ans) || 
            dfs(curr->right, subRoot, ans);
    }

class Solution {
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        bool ans = false;
        if(subRoot == nullptr)
            return true;
        
        return dfs(root, subRoot, ans);
    }
};
