
class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        vector<pair<int, int>> arr;

        for (int i = 0; i < nums.size(); i++)
            arr.push_back({nums[i], i});

        sort(arr.begin(), arr.end());

        int i = 0, j = nums.size() - 1, curr;
        while (i < j)
        {
            curr = arr[i].first + arr[j].first;
            if (curr == target)
            {
                vector ans = {arr[i].second, arr[j].second};
                sort(ans.begin(), ans.end());
                return ans;
            }
            else if (curr > target)
                j--;
            else
                i++;
        }
        return {i, j};
    }
};