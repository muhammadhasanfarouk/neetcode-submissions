class Solution
{
    // std::map<string, bool> memo;
    std::unordered_map<int, bool> memo;

public:
    bool wordBreakHelper(string s, unordered_set<string> &wordDict, int index)
    {
        if (index > s.size() - 1)
            return true;

        if (memo.find(index) != memo.end())
            return memo[index];

        string substr;

        for (int i = index + 1; i <= s.size(); i++)
        {
            substr = s.substr(index, i - index);
            if (wordDict.count(substr))
            {
                bool found = wordBreakHelper(s, wordDict, i);
                if (found)
                {
                    memo[index] = true;
                    return true;
                }
            }
        }
        memo[index] = false;
        return false;
    }

    bool wordBreak(string s, vector<string> &wordDict)
    {
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        return wordBreakHelper(s, dict, 0);
    }
};