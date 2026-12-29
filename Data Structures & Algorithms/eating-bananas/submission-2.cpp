class Solution
{
public:
    int minEatingSpeed(vector<int> &piles, int h)
    {
        int maxPile = -1;
        for (int x : piles)
            if (x > maxPile)
                maxPile = x;
        long long lo = 1, hi = maxPile, mid, ans = 0;
        while (lo <= hi)
        {
            mid = lo + (hi - lo) / 2;

            if (check(piles, h, mid))
            {
                ans = mid;
                hi = mid - 1;
            }
            else
                lo = mid + 1;
        }
        return ans;
    }

    
    bool check(vector<int> &piles, int h, int k)
    {
        long long hours = 0;
        for (int x : piles)
        {
            hours += (x + k - 1) / k;
        }

        return hours <= h;
    }
};