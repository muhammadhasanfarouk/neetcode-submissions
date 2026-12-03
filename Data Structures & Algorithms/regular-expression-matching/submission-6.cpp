class Solution
{
    vector<vector<int>> dp;

public:
    bool isMatchHelper(string s, string p, int indexS, int indexP)
    {
        if (indexS >= s.size() && indexP >= p.size())
            return true;

        if (indexP >= p.size())
            return false;

        if (indexS < s.size() && dp[indexS][indexP] != -1)
            return dp[indexS][indexP];

        bool isMatch = (indexS < s.size() && (p[indexP] == s[indexS] || p[indexP] == '.'));
        bool result;

        if (indexP + 1 < p.size() && p[indexP + 1] == '*')
        {
            result = (isMatchHelper(s, p, indexS, indexP + 2) || (isMatch && isMatchHelper(s, p, indexS + 1, indexP)));
            dp[indexS][indexP] = result;
            return result;
        }

        if (isMatch)
        {
            result = isMatchHelper(s, p, indexS + 1, indexP + 1);
            dp[indexS][indexP] = result;
            return result;
        }
        dp[indexS][indexP] = false;
        return false;
    }
    bool isMatch(string s, string p)
    {
        dp.assign(s.size() + 1, vector<int>(p.size() + 1, -1));
        return isMatchHelper(s, p, 0, 0);
    }
};