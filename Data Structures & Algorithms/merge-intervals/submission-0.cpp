class Solution
{
public:
    vector<vector<int>> merge(vector<vector<int>> &intervals)
    {
        vector<vector<int>> ans;
        sort(intervals.begin(), intervals.end());

        int i = 0, j = 1, start = intervals[0][0], end = intervals[0][1];
        while (i < intervals.size() && j < intervals.size())
        {
            if (end >= intervals[j][0])
            {
                end = max(end, intervals[j][1]);
                j++;
            }
            else
            {
                ans.push_back({start, end});
                start = intervals[j][0];
                end = intervals[j][1];

                i = j;
                j = i + 1;
            }
        }
        ans.push_back({start, end});
        return ans;
    }
};