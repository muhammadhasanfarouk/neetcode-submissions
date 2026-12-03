class Solution
{
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        int startRow = 0, endRow = matrix.size()-1;
        int start = 0, end = matrix[0].size()-1;
        int midRow = startRow + ((endRow - startRow)/2);
        // int midRow = (startRow + endRow)/2;
        int mid = start + ((end - start)/2);
        // int mid = (start + end)/2;

        while (startRow <= endRow)
        {
            // midRow = (startRow + endRow)/2;
            midRow = startRow + ((endRow - startRow)/2);

            if (target <=  matrix[midRow][matrix[0].size()-1] && target >= matrix[midRow][0])
            {
                while(start <= end)
                {
                    // mid = (start + end)/2;
                    mid = start + ((end - start)/2);

                    if(matrix[midRow][mid] == target)
                        return true;

                    else if(matrix[midRow][mid] > target)
                    {
                        end = mid - 1;
                    }

                    else
                    {
                        start = mid + 1;
                    }
                }
                return false;
            }

            else if (target > matrix[midRow][matrix[0].size()-1])
            {
                startRow = midRow + 1;
            }

            else if (target < matrix[midRow][0])
            {
                endRow = midRow-1;
            }
        }
        return false;
    }
};