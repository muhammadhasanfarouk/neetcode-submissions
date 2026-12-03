class Solution
{
    // struct pair_hash
    // {
    //     template <typename T1, typename T2>
    //     std::size_t operator()(const std::pair<T1, T2> &p) const
    //     {
    //         auto h1 = std::hash<T1>{}(p.first);
    //         auto h2 = std::hash<T2>{}(p.second);
    //         return h1 ^ h2; // Combine the two hashes
    //     }
    // };
    //unordered_map<std::pair<int, int>, int, pair_hash> memo;
    map<pair<int, int>, int> memo;

public:
    int numDistinctHelper(string &s, string &t, int indexS, int indexT)
    {
        if (indexT == t.size())
            return 1;

        if(indexS == s.size())
            return 0;

        if (memo.find({indexS, indexT}) != memo.end())
            return memo[{indexS, indexT}];

        int result;
        if (s[indexS] == t[indexT])
        {
            result = numDistinctHelper(s, t, indexS + 1, indexT + 1) + numDistinctHelper(s, t, indexS + 1, indexT);
            memo[{indexS, indexT}] = result;
            return result;
        }

        // else
        result = numDistinctHelper(s, t, indexS + 1, indexT);
        memo[{indexS, indexT}] = result;
        return result;
    }

    int numDistinct(string s, string t)
    {
        return numDistinctHelper(s, t, 0, 0);
    }
};