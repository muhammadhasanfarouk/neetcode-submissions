#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
   double findMedianSortedArrays(vector<int> &nums1, vector<int> &nums2)
   {
      // Ensure nums1 is the smaller array
      if (nums1.size() > nums2.size())
         return findMedianSortedArrays(nums2, nums1);

      int x = nums1.size();
      int y = nums2.size();
      int low = 0, high = x;

      while (true)
      {
         int partitionX = (low + high) / 2;
         int partitionY = (x + y + 1) / 2 - partitionX;

         // Handling boundaries
         int maxX = (partitionX == 0) ? INT_MIN : nums1[partitionX - 1];
         int minX = (partitionX == x) ? INT_MAX : nums1[partitionX];
         int maxY = (partitionY == 0) ? INT_MIN : nums2[partitionY - 1];
         int minY = (partitionY == y) ? INT_MAX : nums2[partitionY];

         // Correct partition found
         if (maxX <= minY && maxY <= minX)
         {
            if ((x + y) % 2 == 0)
            {
               return (max(maxX, maxY) + min(minX, minY)) / 2.0;
            }
            else
            {
               return max(maxX, maxY);
            }
         }
         else if (maxX > minY)
         {
            high = partitionX - 1; // Move left in nums1
         }
         else
         {
            low = partitionX + 1; // Move right in nums1
         }
      }
   }
};
