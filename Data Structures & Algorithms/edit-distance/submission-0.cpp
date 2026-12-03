class Solution
{
    struct pair_hash
    {
        template <typename T1, typename T2>
        std::size_t operator()(const std::pair<T1, T2> &p) const
        {
            auto h1 = std::hash<T1>{}(p.first);
            auto h2 = std::hash<T2>{}(p.second);
            return h1 ^ h2; // Combine the two hashes
        }
    };
    unordered_map<std::pair<int, int>, int, pair_hash> memo;
    // unordered_map<pair<int, int>, int> memo;

public:
    int minDistanceHelper(string word1, string word2, int index1, int index2)
    {
        if (index1 == word1.size() && index2 == word2.size())
            return 0;

        if (memo.find({index1, index2}) != memo.end())
            return memo[{index1, index2}];

        if (index2 >= word2.size()) //&& index1 < word1.size() - 1)
            return (word1.size() - index1);

        if (index1 >= word1.size())// && index2 < word2.size() - 1)
            return (word2.size() - index2);

        int result;
        if (word1[index1] == word2[index2])
        {
            result = minDistanceHelper(word1, word2, index1 + 1, index2 + 1);
            memo[{index1, index2}] = result;
            return result;
        }

        int deleteChar = 1 + minDistanceHelper(word1, word2, index1 + 1, index2);
        int insertChar = 1 + minDistanceHelper(word1, word2, index1, index2 + 1);
        int replaceChar = 1 + minDistanceHelper(word1, word2, index1 + 1, index2 + 1);

        result = min(deleteChar, min(insertChar, replaceChar));
        memo[{index1, index2}] = result;
        return result;
    }
    int minDistance(string word1, string word2)
    {
        return minDistanceHelper(word1, word2, 0, 0);
    }
};