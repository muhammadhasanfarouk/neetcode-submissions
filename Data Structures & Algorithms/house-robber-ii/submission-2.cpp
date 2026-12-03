class Solution
{
    std::unordered_map<int, int> memo1;
    std::unordered_map<int, int> memo2;

public:
    int robHelper(vector<int> &nums, int index, bool last, unordered_map<int, int> &memo)
    {
        if (nums.empty())
            return 0;
        if (nums.size() == 1)
            return nums[0];

        if (index == nums.size() - 1 && last)
            return nums[index];

        if (index == nums.size() - 1 && !last)
            return 0;

        if (index > nums.size() - 1)
            return 0;

        if (memo.find(index) != memo.end())
            return memo[index];

        int result = max(nums[index] + robHelper(nums, index + 2, last, memo), robHelper(nums, index + 1, last, memo));
        memo[index] = result;
        return result;
    }

    int rob(vector<int> &nums)
    {
        return max(robHelper(nums, 0, 0, memo1), robHelper(nums, 1, 1, memo2));
    }
};