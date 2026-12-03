class Solution
{
    std::unordered_map<int, int> memo;
public:
    int robHelper(vector<int> &nums, int index)
    {
        if(nums.empty())
            return 0;
        if(nums.size() == 1)
            return nums[0];
        if(index == nums.size() - 1)
        {
            return nums[index];
        }
        if(index > nums.size() - 1)
            return 0;
        if(memo.find(index)!= memo.end())
            return memo[index];
        int prev = nums[index], curr = nums[index + 1];
        int result = max(prev + robHelper(nums, index + 2), curr + robHelper(nums, index + 3));
        memo[index] = result;
        return result;
    }

    int rob(vector<int> &nums)
    {
        return robHelper(nums, 0);
    }
};