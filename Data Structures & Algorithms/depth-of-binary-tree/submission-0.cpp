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
    void dfs(TreeNode* node, int depth, int& maxDepth){
        if(!node) return;

        maxDepth = max(maxDepth, depth);
        dfs(node->left, depth+1, maxDepth);
        dfs(node->right, depth+1, maxDepth);
    }

    int maxDepth(TreeNode* root) {
        if(!root) return 0;

        int maxDepth = 1;
        dfs(root, 1, maxDepth);

        return maxDepth;
    }
};
