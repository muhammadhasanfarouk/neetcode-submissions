class Solution
{
public:
    vector<vector<int>> permute(vector<int> &nums)
    {
        vector<vector<int>> ans;
        vector<bool> isTaken(nums.size(), false);
        vector<int> currSol;

        backtrack(nums, ans, 0, currSol);

        return ans;
    }

        void backtrack(vector<int> &nums, vector<vector<int>> &ans, int mask, vector<int> currSol)
    {
        if (currSol.size() == nums.size())
        {
            ans.push_back(currSol);
            return;
        }

        for (int i = 0; i < nums.size(); ++i)
        {
            if (!(mask & (1 << i)))
            {
                currSol.push_back(nums[i]);
                backtrack(nums, ans, (mask | (1<<i)), currSol);
                currSol.pop_back();
            }
        }
    }

    // void backtrack(vector<int> &nums, vector<vector<int>> &ans, vector<bool> isTaken, vector<int> currSol)
    // {
    //     if (currSol.size() == nums.size())
    //     {
    //         ans.push_back(currSol);
    //         return;
    //     }

    //     for (int i = 0; i < nums.size(); ++i)
    //     {
    //         if (isTaken[i] == false)
    //         {
    //             isTaken[i] = true;
    //             currSol.push_back(nums[i]);
    //             backtrack(nums, ans, isTaken, currSol);
    //             isTaken[i] = false;
    //             currSol.pop_back();
    //         }
    //     }

    //     // backtrack(nums, ans, isTaken, currSol, index + 1);

    //     // if (isTaken[index] == false)
    //     // {
    //     //     isTaken[index] = true;
    //     //     currSol.push_back(nums[index]);
    //     //     backtrack(nums, ans, isTaken, currSol, index + 1);
    //     // }
    // }
};