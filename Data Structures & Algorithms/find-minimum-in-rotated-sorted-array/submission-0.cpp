class Solution
{
public:
    int findMin(vector<int> &nums)
    {
        int start = 0, end = nums.size() - 1;
        int mid;
        while (start < end)
        {
            mid = (start + end) / 2;
            if (nums[start] > nums[end])
            {
                if (nums[mid] > nums[end])
                {
                    start = mid + 1;
                }

                else if (nums[mid] < nums[end])
                {
                    end = mid;
                }
            }

            if (nums[start] < nums[end])
            {
                return nums[start];
            }
        }
        return nums[start];
    }
};