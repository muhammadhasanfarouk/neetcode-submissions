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
   short maxDiameter = 0;

public:
   int diameterOfBinaryTree(TreeNode *root)
   {
      diameterOfBinaryTreeHelper(root);
      return maxDiameter;
   }

   short diameterOfBinaryTreeHelper(TreeNode *root)
   {
      if (root == nullptr)
         return 0;

      short left = diameterOfBinaryTreeHelper(root->left);
      short right = diameterOfBinaryTreeHelper(root->right);
      maxDiameter = max(static_cast<int>(maxDiameter), left + right);
      return max(left, right) + 1;
   }
};
