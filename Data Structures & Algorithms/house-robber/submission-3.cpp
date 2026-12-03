class Solution
{
    std::unordered_map<int, int> memo;

public:
    int robHelper(vector<int> &nums, int index)
    {
        if (nums.empty())
            return 0;
            
        if (nums.size() == 1)
            return nums[0];

        if(nums.size() == 2)
            return max(nums[0], nums[1]);
        
        if (index == nums.size() - 1)
        {
            return nums[index];
        }
        if (index > nums.size() - 1)
            return 0;
        if (memo.find(index) != memo.end())
            return memo[index];

        int result = max(nums[index] + robHelper(nums, index + 2), robHelper(nums, index + 1));
        memo[index] = result;
        return result;
    }

    int rob(vector<int> &nums)
    {
        return robHelper(nums, 0);
    }
};