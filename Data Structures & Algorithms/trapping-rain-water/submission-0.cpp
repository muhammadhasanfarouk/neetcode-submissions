class Solution {
public:
    int trap(vector<int>& height) {
        if(!height.size())
            return 0;
        int i = 0, j = height.size()-1;
        int maxL = height[i], maxR = height[j];
        int curAns = 0, ans = 0;
        while(i<j)
        {
            if(height[i] < height[j])
            {
                i++;
                maxL = max(height[i], maxL);
                curAns = maxL - height[i];
                if(curAns > 0)
                    ans += curAns;
            }

            else
            {
                j--;
                maxR = max(height[j], maxR);
                curAns = maxR - height[j];
                if(curAns > 0)
                    ans += curAns;
            }
        }
        return ans;
    }
};
