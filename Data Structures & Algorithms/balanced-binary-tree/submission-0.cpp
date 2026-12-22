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
    int depth(TreeNode* node, bool& ans)
    {
        if(ans == false)
            return 0;

        if(node == nullptr)
            return 0;

        int dl = depth(node->left, ans), dr = depth(node->right, ans);

        if (abs(dl-dr)>1)
            ans = false;

        return max(dl, dr)+1;
    }


public:
    bool isBalanced(TreeNode* root) {
        bool ans = true;
        if (root == nullptr)
            return true;
        
        depth(root, ans);
        return ans;
    }
};