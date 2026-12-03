class Solution
{
    map<pair<int, int>, int> memo;
public:
    int findTargetSumWaysHelper(vector<int> &nums, int target, int prev,int index)
    {
        if (index == nums.size()) {
            return (prev == target) ? 1 : 0;
        }
        

        if(memo.find({index, prev}) != memo.end())
            return memo[{index, prev}];
        int result = findTargetSumWaysHelper(nums, target, prev+ nums[index], index + 1) + findTargetSumWaysHelper(nums, target,prev - nums[index], index + 1);
        memo[{index, prev}] = result;
        return result;
    }
    int findTargetSumWays(vector<int> &nums, int target)
    {
        return findTargetSumWaysHelper(nums, target, 0, 0);
    }
};