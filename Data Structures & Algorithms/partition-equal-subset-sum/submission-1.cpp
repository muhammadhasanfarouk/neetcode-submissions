class Solution
{
public:
    bool canPartition(vector<int> &nums)
    {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if (sum % 2!= 0)
            return false;
        sum = sum / 2;
        vector<vector<int>> dp(nums.size(), vector<int>());
        dp[nums.size() - 1] = {0, nums[nums.size() - 1]};
        for (int i = nums.size() - 2; i >= 0; i--)
        {
            for(int j = 0; j < dp[i + 1].size(); j++)
            {
                dp[i].push_back(dp[i + 1][j]);
                dp[i].push_back(dp[i + 1][j] + nums[i]);
                if(nums[i] + dp[i + 1][j] == sum)
                    return true;
            }
        }
        return false;
    }
};