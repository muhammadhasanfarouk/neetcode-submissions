class Solution
{
public:
    bool canPartition(vector<int> &nums)
    {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if (sum % 2 != 0)
            return false;
        sum = sum / 2;
        unordered_set<int> dp = {0};
        // dp.insert(nums[nums.size() - 1]);
        for (int i = nums.size() - 1; i >= 0; i--)
        {
            set<int> nextDp;
            for (int s : dp)
            {
                nextDp.insert(s + nums[i]);
                // nextDp.insert(dp[i + 1][j] + nums[i]);
                if (nums[i] + s == sum)
                    return true;
            }
            dp.insert(nextDp.begin(), nextDp.end()); // Bulk insert all elements
        }
        return false;
    }
};