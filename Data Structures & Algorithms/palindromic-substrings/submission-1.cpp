class Solution
{
    int memo = 0;

public:
    int countSubstringsHelperOdd(string s, int index)
    {
        int i = index, j = index, count = 0;
        if (index - 1 >= 0 && index + 1 <= s.size() - 1)
        {
            if (s[index - 1] == s[index + 1])
            {
                count++;
                i = index - 1, j = index + 1;
                while (i > 0 && j < s.size() && s[i - 1] == s[j + 1])
                {
                    if (i == 0 || j == s.size() - 1)
                        break;
                    i--;
                    j++;
                    count++;
                }
            }
        }
        return count;
    }

    int countSubstringsHelperEven(string s, int index)
    {
        int i = index, j = index, count = 0;
        if (index >= 0 && index + 1 <= s.size() - 1)
        {
            if (s[index] == s[index + 1])
            {
                count++;
                i = index, j = index + 1;
                while (i > 0 && j < s.size() && s[i - 1] == s[j + 1])
                {
                    if (i == 0 || j == s.size() - 1)
                        break;
                    i--;
                    j++;
                    count++;
                }
            }
        }
        return count;
    }

    int countSubstrings(string s)
    {
        if (s.empty())
            return 0;
        memo = s.size();
        string temp = "";
        for (int i = 1; i < s.size() - 1; i++)
        {
            memo += countSubstringsHelperOdd(s, i);
        }
        for (int i = 0; i < s.size() - 1; i++)
        {
            memo += countSubstringsHelperEven(s, i);
        }

        return memo;
    }
};