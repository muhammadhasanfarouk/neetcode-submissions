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
      if (root == nullptr)
         return true;
      int left = getHeight(root->left);
      int right = getHeight(root->right);
      if (abs(left - right) <= 1 && isBalance)
         return true;
      return false;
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



// class Solution
// {
// public:
//    bool isBalanced(TreeNode *root)
//    {
//       if (root == nullptr)
//       {
//          return true;
//       }
//       short leftHeight = isBalancedHelper(root->left);
//       short rightHeight = isBalancedHelper(root->right);
//       if(abs(leftHeight - rightHeight) <= 1)
//          return true;
      
//       return false;
//    }

//    short isBalancedHelper(TreeNode *root)
//    {
//       if (root == nullptr)
//          return 0;
//       short left = isBalancedHelper(root->left);
//       short right = isBalancedHelper(root->right);
//       return max(left, right) + 1;
//    }
// };
