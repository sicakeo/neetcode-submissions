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
        if(!root) return {};
        vector<int> res;
        std::queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            
            std::vector<int> currentLevel;
            int levelSize = q.size();
            for(int i = 0; i < levelSize; i++) {
                TreeNode* curr = q.front();
                currentLevel.push_back(curr->val);
                q.pop();
                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }

            res.push_back(currentLevel.back());
        }

        return res;
    }
};
