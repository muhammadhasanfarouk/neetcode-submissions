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
    int kthSmallest(TreeNode* root, int k) 
    {
        int result = -1;
        dfs(root, result, k);

        return result;
    }

    void dfs(TreeNode* root, int& result, int& k)
    {
        if(!root)
            return;
        
        dfs(root->left, result, k);

        k--;
        if(k == 0)
        {
            result = root->val;
            return;
        }
        dfs(root->right, result, k);
        return;
    }
};
