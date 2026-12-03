class Solution
{
    std::unordered_map<int, int> memo;
public:
    int minCostClimbingStairsHelper(vector<int> &cost, int index)
    {
        if (index == cost.size() - 1)
        {
            return cost[index];
        }
        if (index > cost.size() - 1)
        {
            return 0;
        }
        if(memo.find(index) != memo.end())
            return memo[index];
        int result = cost[index] + min(minCostClimbingStairsHelper(cost, index + 1), minCostClimbingStairsHelper(cost, index + 2));
        memo[index] = result;
        return result;
    }
    int minCostClimbingStairs(vector<int> &cost)
    {
        return min(minCostClimbingStairsHelper(cost, 0), minCostClimbingStairsHelper(cost, 1));
    }
};