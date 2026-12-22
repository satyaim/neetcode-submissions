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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        queue<pair<TreeNode*, int>> q;
        if(root == nullptr)
            return ans;

        q.push({root, 0});

        while(!q.empty())
        {
            auto [node, level] = q.front();
            q.pop();

            // visit node
            if(ans.size()==level)
                ans.push_back({node->val});
            else
                ans[level].push_back(node->val);

            // insert children
            if(node->left != nullptr)
                q.push({node->left, level+1});
            if(node->right != nullptr)
                q.push({node->right, level+1});
        }

        return ans;
    }
};
