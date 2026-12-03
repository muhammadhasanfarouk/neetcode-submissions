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

class Solution
{
   bool isBalance = true;

public:
   bool isBalanced(TreeNode *root)
   {
      getHeight(root);
      return isBalance;
   }

   int getHeight(TreeNode *root)
   {
      if (root == nullptr)
         return 0;
      int left = getHeight(root->left);
      int right = getHeight(root->right);
      if (abs(left - right) > 1)
         isBalance = false;
      return 1 + max(left, right);
   }
};
