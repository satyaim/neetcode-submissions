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
    TreeNode* dfs(TreeNode* curr, TreeNode* parent, int& target)
    {
        if(curr == nullptr)
            return nullptr;

        // BOTTOM UP
        dfs(curr->left, curr, target);
        dfs(curr->right, curr, target);

        // VISIT
        if(curr->left == nullptr && curr->right == nullptr && target == curr->val)
        {
            if(parent->left == curr)
                parent->left = nullptr;
            else
                parent->right = nullptr;
        } 
        return parent;
    }

    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        TreeNode* dummy = new TreeNode(target, root, nullptr), *ans = nullptr;
        dummy->left = root;
        ans = dfs(root, dummy, target);
        return ans->left;
    }
};