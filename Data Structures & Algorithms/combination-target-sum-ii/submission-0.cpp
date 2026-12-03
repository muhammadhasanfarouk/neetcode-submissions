class Solution
{
public:
    vector<vector<int>> combinationSum2(vector<int> &candidates, int target)
    {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> currSol;
        backtrack(candidates, currSol, ans, target, 0, 0);
        return ans;
    }

    void backtrack(vector<int> &candidates, vector<int> &currSol, vector<vector<int>> &ans, int target, int index, int curr)
    {
        if (curr == target)
        {
            ans.push_back(currSol);
            return;
        }
        if (curr > target || index >= candidates.size())
            return;


        for (int j = index; j < candidates.size(); ++j)
        {
            if (curr + candidates[j] > target)
                return;

            if (j > index && candidates[j] == candidates[j - 1])
                continue;

            currSol.push_back(candidates[j]);
            backtrack(candidates, currSol, ans, target, j + 1, curr + candidates[j]);
            currSol.pop_back();
        }
    }
};