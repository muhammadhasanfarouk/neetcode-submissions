#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int largestCombination(vector<int> &candidates)
    {
        int ans = 0;
        for (int bit = 0; bit < 24; bit++) //bit position x at each num
        {
            int count = 0;
            for (int num : candidates)   // each num at candidates
            {
                if (num & (1 << bit))
                    count++;
            }
            ans = max(ans, count);
        }
        return ans;
    }
};