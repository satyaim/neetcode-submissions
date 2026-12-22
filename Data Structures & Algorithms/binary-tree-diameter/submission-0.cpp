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
    pair<int,int> diameter(TreeNode* curr, int&ans)
    {
        if(curr == nullptr)
            return {0, 0};
        
        
        auto [dll, dlr] = diameter(curr->left, ans);
        auto [drl, drr] = diameter(curr->right, ans);
        int dl = max(dll, dlr)+1;
        int dr = max(drl, drr)+1;

        ans = max(ans, dl+dr);
        return {dl, dr};
    }

    int diameterOfBinaryTree(TreeNode* root) {
        int ans = 0;
        if(root == nullptr)
            return 0;
        
        auto [rl, rr] = diameter(root, ans);
        return ans-2;
    }
};
