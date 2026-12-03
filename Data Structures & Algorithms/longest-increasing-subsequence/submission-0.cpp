class Solution
{
    unordered_map<int, int> memo;
    int maximum = 0;

public:
    int lengthOfLISHelper(vector<int> &nums, int index)
    {
        if (memo.find(index) != memo.end())
            return memo[index];

        if (index == nums.size() - 1)
        {
            maximum = 1;
            memo[index] = 1;
            return 1;
        }

        int maxsub = 0;
        for (int i = index + 1; i < nums.size(); i++)
        {
            if (nums[index] < nums[i])
            {
                int temp = 1 + lengthOfLISHelper(nums, i);
                maxsub = max(maxsub, temp);
            }
        }

        int result = max(1, maxsub);
        maximum = max(maximum, result);
        memo[index] = result;
        return result;
    }

    int lengthOfLIS(vector<int> &nums)
    {
        for (int i = 0; i < nums.size(); i++)
        {
            maximum = max(maximum, lengthOfLISHelper(nums, i));
        }

        return maximum;
    }
};