class Solution
{
    pair<int, string> memo;

public:
    string longestPalindromeHelperOdd(string s, int index)
    {
        int i = index, j = index;
        if (index - 1 >= 0 && index + 1 <= s.size() - 1)
        {
            if (s[index - 1] == s[index + 1])
            {
                i = index - 1, j = index + 1;
                while (i > 0 && j < s.size() && s[i - 1] == s[j + 1])
                {
                    if (i == 0 || j == s.size() - 1)
                        break;
                    i--;
                    j++;
                }
            }
        }
        return s.substr(i, j-i + 1); // +1 for including both ends in the substring
    }

    string longestPalindromeHelperEven(string s, int index)
    {
        int i = index, j = index;
        if (index >= 0 && index + 1 <= s.size() - 1)
        {
            if (s[index] == s[index + 1])
            {
                i = index, j = index + 1;
                while (i > 0 && j < s.size() && s[i - 1] == s[j + 1])
                {
                    if (i == 0 || j == s.size() - 1)
                        break;
                    i--;
                    j++;
                }
            }
        }
        return s.substr(i, j-i + 1);
    }

    string longestPalindrome(string s)
    {
        memo.first = 1;
        memo.second = s[0];
        string temp = "";
        for (int i = 1; i < s.size() - 1; i++)
        {
            temp = longestPalindromeHelperOdd(s, i);
            if(temp.size() > memo.first)
            {
                memo.first = temp.size();
                memo.second = temp;
            }
        }
        for (int i = 0; i < s.size() - 1; i++)
        {
            temp = longestPalindromeHelperEven(s, i);
            if(temp.size() > memo.first)
            {
                memo.first = temp.size();
                memo.second = temp;
            }
        }

        return memo.second;
    }
};