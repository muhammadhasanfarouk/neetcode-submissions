class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0, j = heights.size()-1, curMax = -1, globalMax = -1;
        while(i < j)
        {
            curMax = (j-i) * min(heights[i], heights[j]);
            globalMax = max(curMax, globalMax);
            if(heights[j] > heights[i])
            {
                i++;
            }

            else
            {
                j--;
            }
        }
        return globalMax;
    }
};