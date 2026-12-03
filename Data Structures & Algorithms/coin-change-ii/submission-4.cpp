class Solution
{
    map<pair<int, int>, int> memo;

public:
    int changeHelper(int amount, vector<int> &coins, int index)
    {
        if (amount == 0)
            return 1;

        if (index >= coins.size())
        {
            return 0;
        }

        if (memo.find({index, amount}) != memo.end())
            return memo[{index, amount}];

        int result = 0;
        for (int i = index; i < coins.size(); i++)
        {
            if (amount >= coins[i])
            {
                result += changeHelper(amount - coins[i], coins, i);
            }
        }
        memo[{index, amount}] = result;
        return result;
    }

    int change(int amount, vector<int> &coins)
    {
        return changeHelper(amount, coins, 0);
    }
};