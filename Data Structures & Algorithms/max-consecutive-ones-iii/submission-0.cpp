#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int longestOnes(vector<int> &nums, int k)
    {
        int n = nums.size();
        int ans = 0;
        int count = 0, flipped = 0;
        int i = 0;
        int j = i;
        while (j < n)
        {
            if (nums[j] == 1)
            {
                j++;
                count++;
            }
            else if (nums[j] == 0 && flipped < k)
            {
                count++;
                j++;
                flipped++;
            }
            else
            {
                if (nums[i] == 0)
                    flipped--;
                i++;
                count--;
            }
            ans = max(ans, count);
        }
        return ans;
    }
};