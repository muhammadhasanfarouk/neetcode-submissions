class Solution {
public:
    vector<vector<int>> subsets(vector<int> &nums)
    {
        vector<vector<int>> res;
        int n = nums.size();
        for (int mask = 0; mask < (1 << n); mask++)
        {
            vector<int> subset;
            for (int j = 0; j < n; j++)
            {
                if (1 & (mask >> j))
                // if (mask & (1 << j))
                    subset.push_back(nums[j]);
            }
            res.push_back(subset);
        }
        return res;
        }
//     vector<vector<int>> subsets(vector<int> &nums)
//     {
//         vector<vector<int>> res;
//         vector<int> subset;

//         dfs(nums, res, subset, 0);
//         return res;
//     }

// private:
//     void dfs(const vector<int> &nums, vector<vector<int>> &res, vector<int> subset, int i)
//     {
//         if (i >= nums.size())
//         {
//             res.push_back(subset);
//             return;
//         }

//         dfs(nums, res, subset, i + 1);
//         subset.push_back(nums[i]);
//         dfs(nums, res, subset, i + 1);
//     }
};
