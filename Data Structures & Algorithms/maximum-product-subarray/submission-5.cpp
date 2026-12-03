class Solution
{
    int maximum = INT_MIN;
    std::unordered_map<int, int> memoMax;
    std::unordered_map<int, int> memoMin;

public:
    int minProductHelper(vector<int> &nums, int index)
    {
        if (index == nums.size() - 1)
        {
            return nums[index];
        }
        if (memoMin.find(index) != memoMin.end())
        {
            cout << "at " << nums[index] << " minmunm is " << memoMin[index] << endl;
            return memoMin[index];
        }
        int result = min(nums[index], min(nums[index] * minProductHelper(nums, index + 1), nums[index] * maxProductHelper(nums, index + 1)));
        cout << "at " << nums[index] << " minmunm is " << result << endl;
        memoMin[index] = result;
        return result;
    }
    int maxProductHelper(vector<int> &nums, int index)
    {
        if (index == nums.size() - 1)
        {
            maximum = max(maximum, nums[index]);
            cout <<"index == nums.size() - 1" <<"Maximum: " << maximum << endl;
            return nums[index];
        }
        if (memoMax.find(index) != memoMax.end())
        {
            cout << "at " << nums[index] << "Maximum: " << maximum << endl;

            return memoMax[index];
        }
        int result = max(nums[index], max(nums[index] * maxProductHelper(nums, index + 1), nums[index] * minProductHelper(nums, index + 1)));

        maximum = max(maximum, result);
        cout << "at " << nums[index] << "Maximum: " << maximum << endl;
        memoMax[index] = result;
        return result;
    }

    int maxProduct(vector<int> &nums)
    {
        maxProductHelper(nums, 0);
        return maximum;
    }
};