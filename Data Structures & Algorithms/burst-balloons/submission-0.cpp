class Solution
{
    map<pair<int, int>, int> memo;

public:
    int maxCoinsHelper(vector<int> &nums, int l, int r)
    {
        if (l > r)
            return 0;

        if (memo.find({l, r}) != memo.end())
            return memo[{l, r}];

        int result = 0;
        for (int i = l; i <= r; i++)
        {
            int coins = nums[i] * nums[l - 1] * nums[r + 1] 
            + maxCoinsHelper(nums, i + 1, r) 
            + maxCoinsHelper(nums, l, i - 1);
            result = max(result, coins);
        }

        memo[{l, r}] = result;
        return result;
    }

    int maxCoins(vector<int> &nums)
    {
        vector<int> nums1(nums.size() + 2);
        nums1[0] = 1;
        nums1[nums1.size() - 1] = 1;
        for (int i = 0; i < nums.size(); i++)
        {
            nums1[i + 1] = nums[i];
        }
        // for (int i = 1; i < nums1.size() - 1; i++)
        return maxCoinsHelper(nums1, 1, nums1.size() - 2);
    }
};