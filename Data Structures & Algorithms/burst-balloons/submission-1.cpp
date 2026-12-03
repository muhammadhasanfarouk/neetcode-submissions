class Solution
{
    // struct pair_hash
    // {
    //     template <class T1, class T2>
    //     std::size_t operator()(const std::pair<T1, T2> &p) const
    //     {
    //         return std::hash<T1>{}(p.first) ^ (std::hash<T2>{}(p.second) << 1);
    //     }
    // };

    // std::unordered_map<std::pair<int, int>, int, pair_hash> memo;

    vector<vector<int>> dp;

public:
    int maxCoinsHelper(vector<int> &nums, int l, int r)
    {
        if (l > r)
            return 0;

        if (dp[l][r]!= -1)
            return dp[l][r];

        // if (memo.find({l, r}) != memo.end())
        //     return memo[{l, r}];

        int result = 0;
        for (int i = l; i <= r; i++)
        {
            int coins = nums[i] * nums[l - 1] * nums[r + 1] + maxCoinsHelper(nums, l, i - 1) + maxCoinsHelper(nums, i + 1, r);
            result = max(result, coins);
        }
        dp[l][r] = result;
        // memo[{l, r}] = result;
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
        dp.assign(nums1.size(), vector<int>(nums1.size(), -1));
        return maxCoinsHelper(nums1, 1, nums1.size() - 2);
    }
};