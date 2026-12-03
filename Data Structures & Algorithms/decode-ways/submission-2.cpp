class Solution
{
    std::unordered_map<int, int> memo;

public:
    int numDecodingsHelper(string s, int index)
    {
        if (s[index] == '0')
            return 0;
            
        if (index == s.size() - 1)
            return 1;

        if(index > s.size() - 1)
            return 1;
        string temp = "";
        temp += s[index];
        temp += s[index + 1];
        if (stoi(temp) > 26)
        {
            int result = numDecodingsHelper(s, index + 1);
            memo[index] = result;
            return result;
        }
        if(memo.find(index) != memo.end())
            return memo[index];
        
        int result = numDecodingsHelper(s, index + 1) + numDecodingsHelper(s, index + 2);
        memo[index] = result;
        return result;
    }
    int numDecodings(string s)
    {
        return numDecodingsHelper(s, 0);
    }
};