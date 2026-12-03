class Solution
{
public:
   int maxProfit(vector<int> &prices)
   {
      int l = 0, r = 1;
      int currentMax = 0;
      int profit;
      while (r < prices.size())
      {
         if (prices[l] < prices[r])
         {
            profit = prices[r] - prices[l];
            currentMax = max(currentMax, profit);
         }
         else
            l = r;
         r++;
      }
         return currentMax;
   }
};