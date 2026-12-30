class Solution
{
public:
    int maxFrequency(vector<int>& nums, int k)
    {
        sort(nums.begin(), nums.end());

        long long n = nums.size();

        long long i = 0, j = 0, sum = 0, ans = 0;

        while(j < n)
        {
            sum += nums[j];

            while(nums[j] * (j - i + 1) > sum + k)
            {
                sum = sum - nums[i];
                i++;
            }

            ans = max(ans, j - i + 1);
            j++;
        }

        return ans;
    }
};