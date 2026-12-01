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
    int max_depth = 0;
public:
    int maxDepth(TreeNode* root) {
        if(!root)
            return 0;
        dfs(root, 1);

        return max_depth;
    }

    void dfs(TreeNode* root, int length) {
        if(!root)
            return;
        max_depth = std::max(length, max_depth);
        dfs(root->left, length+1);
        dfs(root->right, length+1);
    }
};
