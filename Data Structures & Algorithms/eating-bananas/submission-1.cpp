class Solution
{
public:
    int minEatingSpeed(vector<int> &piles, int h)
    {
        int start = 1, end = *max_element(piles.begin(), piles.end()), result = end;
        int mid = start +(end - start) /2;
        int sum;
        while(start < end)
        {
            sum =0;
            mid = start + (end - start) /2;
            for(int i = 0; i < piles.size(); i++)
            {
                // sum += (piles[i] + mid - 1) / mid;
                sum += (piles[i] + mid - 1) / mid;
            }

            if(sum > h)
            {
                start = mid + 1;
            }

            else
            {
                result = mid;
                end = mid;
            }

        }
        return result;
    }
};