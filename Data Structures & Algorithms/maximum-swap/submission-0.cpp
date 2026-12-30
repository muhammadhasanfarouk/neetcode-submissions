#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maximumSwap(int num)
    {
        vector<int> number;
        vector<int> lastocc(10, -1);

        // Extract digits (right to left)
        while (num > 0)
        {
            int currdigit = num % 10;
            number.push_back(currdigit);
            num /= 10;
        }

        // Put digits in normal left-to-right order
        reverse(number.begin(), number.end());

        // Store the last occurrence of every digit
        for (int i = 0; i < number.size(); i++)
            lastocc[number[i]] = i;

        // Find the leftmost digit that can be improved
        for (int i = 0; i < number.size(); i++)
        {
            int maxtoswapindex = -1;

            // Search for the largest digit occurring later
            for (int j = 9; j > number[i]; j--)
            {
                if (lastocc[j] > i)
                {
                    maxtoswapindex = lastocc[j];
                    break;
                }
            }

            // Perform the swap and stop
            if (maxtoswapindex != -1)
            {
                swap(number[i], number[maxtoswapindex]);
                break;
            }
        }

        // Reconstruct the integer
        int ans = 0;

        for (int i = 0; i < number.size(); i++)
            ans = ans * 10 + number[i];

        return ans;
    }
};