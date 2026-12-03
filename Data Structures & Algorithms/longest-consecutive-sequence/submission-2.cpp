class Solution {
public:
    int longestConsecutive(vector<int>& nums)
    {
        int count = 1, maxCount = 1;
        set<int> s(nums.begin(), nums.end());

        if(nums.empty())
            return 0;

        for (set<int>::const_iterator it = s.cbegin(); it != s.cend(); ++it)
        {

            if((next(it) != s.cend() && *it == *next(it) - 1))
            {
                count++;
                continue;
            }

            else
            {
                maxCount = max(maxCount, count);
                count = 1;
            }
        }
        maxCount = max(maxCount, count);
        return maxCount;
    }
};
