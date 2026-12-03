class Solution
{
    std::unordered_map<int, int> memo;

public:
    int climbStairs(int n)
    {
        if (n == 0)
            return 1;
        if ( n == 1)
            return climbStairs(n - 1);
        if(memo.find(n) != memo.end())
            return memo[n];
        int result = (climbStairs(n - 1) + climbStairs(n - 2));
        memo[n] = result;
        return result;
    }
};