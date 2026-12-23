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
    int maxPathSum(TreeNode* curr, int& maxans)
    {
        if(curr == nullptr)
            return 0;

        // dfs
        int maxstl = maxPathSum(curr->left, maxans);
        int maxstr = maxPathSum(curr->right, maxans);

        // visit
        int val = curr->val;
        int maxstcurr = max(max(val, val+maxstl), val+maxstr);
        maxans = max(max(maxans, maxstcurr), val+maxstl+maxstr);

        return maxstcurr;
    }

    int maxPathSum(TreeNode* root) {
        int max = INT_MIN;
        maxPathSum(root, max);
        return max;
    }
};
