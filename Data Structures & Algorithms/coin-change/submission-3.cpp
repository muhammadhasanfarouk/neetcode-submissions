    class Solution
    {
        std::unordered_map<int, int> memo;

    public:
        int coinChange(vector<int> &coins, int amount)
        {
            int result = coinChangeHelper(coins, amount);
            if (result == INT_MAX)
                return -1;
            return result;
        }
        int coinChangeHelper(vector<int> &coins, int amount)
        {
            if (amount == 0)
                return 0;
            if (memo.find(amount) != memo.end())
                return memo[amount];

            int minimum = INT_MAX;
            for (int i = 0; i < coins.size(); i++)
            {
                if (amount - coins[i] < 0)
                    continue;
                minimum = min(minimum, coinChangeHelper(coins, amount - coins[i]));
            }
            if (minimum == INT_MAX)
            {
                memo[amount] = minimum;
                return minimum;
            }
            memo[amount] = 1 + minimum;
            return 1 + minimum;
        }
    };