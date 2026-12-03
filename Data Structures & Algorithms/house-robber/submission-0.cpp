class Solution {
public:
    int rob(vector<int>& nums) {

        if(nums.empty())
            return 0;
        if(nums.size() == 1)
            return nums[0];
        if(nums.size() == 2)
            return max(nums[0], nums[1]);
        
        int previous = nums[0];
        int current = max(nums[0], nums[1]);
        int temp;
        for(int i = 2; i < nums.size(); i++)
        {
            temp = current;
            current = max(nums[i] + previous, current);
            previous = temp;
        }
        return current;
    }
};
