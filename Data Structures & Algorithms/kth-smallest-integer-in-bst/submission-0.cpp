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

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

template <typename T>
using ordered_set = tree<
    T,
    null_type,
    less<T>,
    rb_tree_tag,
    tree_order_statistics_node_update
>;

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) 
    {
        ordered_set<int> os;
        dfs(root, os);

        return *os.find_by_order(k - 1);
    }

    void dfs(TreeNode* root, ordered_set<int>& os)
    {
        if(!root)
            return;
        os.insert(root->val);
        dfs(root->left, os);
        dfs(root->right, os);
        return;
    }
};
