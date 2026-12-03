    class Solution
    {
        map<pair<int, bool>, int> memo;

    public:
        int maxProfitHelper(vector<int> &prices, int index, bool buying)
        {
            if (index >= prices.size())
                return 0;

            if (memo.find({index, buying}) != memo.end())
                return memo[{index, buying}];

            int result = 0;

            if (buying)
            {
                result = max((maxProfitHelper(prices, index + 1, !buying) - prices[index]),
                                 (maxProfitHelper(prices, index + 1, buying)));
                // int buy = maxProfitHelper(prices, index + 1, !buying) - prices[index];
                // int cooldown = maxProfitHelper(prices, index + 1, buying);
                memo[{index, buying}] = result;
                return result;
            }
            else
            {
                result = max((maxProfitHelper(prices, index + 2, !buying) + prices[index]),
                            (maxProfitHelper(prices, index + 1, buying)));
                // sell = maxProfitHelper(prices, index + 2, !buying) + prices[index];
                // cooldown = maxProfitHelper(prices, index + 1, buying);
                memo[{index, buying}] = result;
                return result;
            }
            return result;
        }

        int maxProfit(vector<int> &prices)
        {
            return maxProfitHelper(prices, 0, true);
        }
    };
