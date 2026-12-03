#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    int trap(vector<int>& height) {
        if(!height.size())
            return 0;
        vector<int>::iterator i = height.begin();
        vector<int>::iterator j = height.end()-1;

        int maxL = *i, maxR = *j;
        int curAns = 0, ans = 0;
        while(i < j)
        {
            if(*i < *j)
            {
                i++;
                maxL = max(*i, maxL);
                curAns = maxL - *i;
                if(curAns > 0)
                    ans += curAns;
            }

            else
            {
                j--;
                maxR = max(*j, maxR);
                curAns = maxR - *j;
                if(curAns > 0)
                    ans += curAns;
            }
        }
        return ans;
    }
};
