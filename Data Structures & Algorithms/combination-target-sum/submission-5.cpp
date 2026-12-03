class Solution
{
public:
    vector<vector<int>> combinationSum(vector<int> &nums, int target)
    {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> currSol;
        backtrack(nums, target, 0, 0, currSol, ans);
        return ans;
    }

    void backtrack(vector<int> &nums, const int target, int curr, int i, vector<int> &currSol, vector<vector<int>> &ans)
    {
        if (curr == target)
        {
            ans.push_back(currSol);
            return;
        }
        if (curr > target || i == nums.size())
            return;

        for (int j = i; j < nums.size(); ++j)
        {
            if(nums[j] + curr > target)
                return;
            currSol.push_back(nums[j]);
            backtrack(nums, target, curr + nums[j], j, currSol, ans);
            currSol.pop_back();
        }

        // backtrack(nums, target, curr, i + 1, currSol, ans);

        // if (curr + nums[i] <= target)
        // {
        //     curr += nums[i];
        //     currSol.push_back(nums[i]);
        //     backtrack(nums, target, curr, i, currSol, ans);
        //     curr -= nums[i];
        //     currSol.pop_back();
        // }
    }
};