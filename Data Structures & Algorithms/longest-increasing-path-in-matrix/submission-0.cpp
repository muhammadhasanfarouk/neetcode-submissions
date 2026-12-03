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
    int maxLen = 1;
public:
    int longestIncreasingPathHelper(vector<vector<int>> &matrix, int prev, int i, int j)
    {
        if(i < 0 || i >= matrix.size() || j < 0 || j >= matrix[0].size())
            return 0;

        if(prev >= matrix[i][j])
            return 0;

        if(memo.find({i, j})!= memo.end())
            return memo[{i, j}];

        int result;
        int left = longestIncreasingPathHelper(matrix, matrix[i][j], i, j + 1);
        int right = longestIncreasingPathHelper(matrix, matrix[i][j], i, j - 1);
        int up = longestIncreasingPathHelper(matrix, matrix[i][j], i + 1, j);
        int down = longestIncreasingPathHelper(matrix, matrix[i][j], i - 1, j);

        result = 1 + max(left, max(right, max(up, down)));
        maxLen = max(maxLen, result);
        memo[{i, j}] = result;
        return result;       
    }
    int longestIncreasingPath(vector<vector<int>> &matrix)
    {
        if(matrix.empty() || matrix[0].empty())
            return 0;
        for(int i = 0; i < matrix.size(); i++)
        {
            for(int j = 0; j < matrix[0].size(); j++)
            {
                longestIncreasingPathHelper(matrix, -1, i, j);
            }
        }
        return maxLen;
    }
};