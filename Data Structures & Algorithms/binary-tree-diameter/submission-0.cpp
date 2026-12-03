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
   int maxDiameter = 0;

public:
   int diameterOfBinaryTree(TreeNode *root)
   {
      diameterOfBinaryTreeHelper(root);
      return maxDiameter;
   }

   int diameterOfBinaryTreeHelper(TreeNode *root)
   {
      if (root == nullptr)
         return 0;

      int left = diameterOfBinaryTreeHelper(root->left);
      int right = diameterOfBinaryTreeHelper(root->right);
      maxDiameter = max(maxDiameter, left + right);
      return max(left, right) + 1;
   }
};
