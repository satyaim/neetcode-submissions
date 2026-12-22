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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        queue<TreeNode*> q;
        TreeNode* node;

        if(root == nullptr)
            return ans;

        q.push(root);

        while(!q.empty())
        {
            // visit all nodes in level => keep right most of level
            int size = q.size();
            while(size>0)
            {
                node = q.front();
                q.pop();

                // push children nodes for all nodes in current level
                if(node->left != nullptr)
                    q.push(node->left);
                if(node->right != nullptr)
                    q.push(node->right);
                size--;
            }
            ans.push_back(node->val);
        }

        return ans;
    }
};
