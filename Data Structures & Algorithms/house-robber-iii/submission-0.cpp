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
    state(x) = {robyes, robno}
    max amount with x being 
 */
class Solution {
public:
    pair<int,int> dfs(TreeNode* curr, int& ans)
    {
        if(curr == nullptr)
            return {0, 0};
        
        // BOTTOM UP
        auto [leftyes, leftno] = dfs(curr->left, ans);
        auto [rightyes, rightno] = dfs(curr->right, ans);

        // visit
        // create state
        int curryes = leftno + rightno + curr->val;
        int currno = max(leftyes, leftno) + max(rightyes, rightno);

        // best peak and global state update
        ans = max({ans, curryes, currno});
        return {curryes, currno};
    }

    int rob(TreeNode* root) {
        int ans = 0;
        dfs(root, ans);
        return ans;
    }
};