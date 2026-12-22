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
    TreeNode* buildTree(vector<int>& pre, int prest, int preen, vector<int>& in, int inst, int inen, unordered_map<int, int>& inmap)
    {
        if(prest>preen || inst>inen)
            return nullptr;

        int root = pre[prest];
        int rootindex = inmap[root];
        TreeNode* node = new TreeNode(root);

        int leftnodes = rootindex-inst;
        int rightnodes = inen-rootindex;

        node->left = buildTree(pre, prest+1, prest+leftnodes, 
                                in, inst, rootindex-1, 
                                inmap);
        node->right = buildTree(pre, prest+leftnodes+1, prest+leftnodes+rightnodes, 
                                in, rootindex+1, inen,
                                inmap);
        return node;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = preorder.size();
        TreeNode* root = nullptr;
        // inorder value to index
        unordered_map<int, int> inordermap;

        for(int i=0; i<n; i++)
            inordermap[inorder[i]] = i;

        return buildTree(preorder, 0, n-1, inorder, 0, n-1, inordermap);
    }
};
