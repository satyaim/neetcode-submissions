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

    // DFS (TOP DOWN // PRE ORDER) // I know ans, lets compute for child
    void dfs(TreeNode* curr, int currdepth, int& ans)
    {
        if(curr == nullptr)
            return;
        
        ans = max(ans, currdepth);
        dfs(curr->left, currdepth+1, ans);
        dfs(curr->right, currdepth+1, ans);

        return;
    }

    int maxDepth(TreeNode* root) {
        // 1. DFS TOP DOWN
        // int depth = 1;
        // if(root == nullptr) return 0;

        // dfs(root, 1, depth);
        // return depth;

        // 2. DFS BOTTOM UP // POST ORDER // LETS COMPUTE FOR CHILD THEN FOR PARENT

        if(root == nullptr)
            return 0;
        return max(1+maxDepth(root->left), 1+maxDepth(root->right));
    }
};
