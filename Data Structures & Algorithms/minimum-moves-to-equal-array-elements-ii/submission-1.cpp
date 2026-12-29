class Solution
{
public:
    int minMoves2(vector<int> &nums)
    {
        sort(nums.begin(), nums.end());
        
        int median, n = nums.size();

        if (n % 2)
            median = nums[n / 2];

        else
            median = (nums[n / 2] + nums[(n / 2) - 1]) / 2;

        int ans = 0;
        for (int num : nums)
            ans += abs(num - median);
        return ans;
    }
};