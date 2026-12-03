class Solution {
public:
    int search(vector<int>& nums, int target) {
        int begin = 0;
        int end = nums.size()-1;
        int middel;
        while(begin <= end)
        {
            middel = begin + (end - begin) / 2;
            if(nums[middel] == target)
            {
                return middel;
            }

            else if(target > nums[middel])
            {
                begin = middel+1;
            }

           else if(target < nums[middel])
            {
                end = middel-1;
            }

        }
        return -1;
    }
};
