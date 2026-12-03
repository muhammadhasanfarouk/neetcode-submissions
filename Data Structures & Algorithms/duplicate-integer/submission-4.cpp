class Solution
{
public:
    bool hasDuplicate(vector<int> &nums)
    {
        if (nums.size())
        {
            sort(nums.begin(), nums.end());
            for (int i = 0; i < nums.size(); i++)
            {
                if(i == 0 && nums[i] == nums[i + 1])
                {
                    return true;
                }

                if(i == nums.size() && nums[i] == nums[i - 1])
                {
                    return true;
                }

                else if (nums[i] == nums[i - 1])
                    return true;
                else if (nums[i] == nums[i + 1])
                    return true;
            }
        }
        return false;
    }
};