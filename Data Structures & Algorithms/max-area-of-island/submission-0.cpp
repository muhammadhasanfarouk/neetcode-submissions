class Solution
{
    int maximum = 0;

public:
    int dfs(vector<vector<pair<int, bool>>> &v, int i, int j)
    {
        if (i < 0 || j < 0 || i >= v.size() || j >= v[0].size())
            return 0;

        if (v[i][j].second)
            return 0;

        if (v[i][j].first == 0)
            return 0;

        v[i][j].second = true;

        int result = 1 + dfs(v, i - 1, j) + dfs(v, i + 1, j) + dfs(v, i, j - 1) + dfs(v, i, j + 1);
        maximum = max(maximum, result);
        return result;
    }

    int maxAreaOfIsland(vector<vector<int>> &grid)
    {
        vector<vector<pair<int, bool>>> v(grid.size(), vector<pair<int, bool>>(grid[0].size()));
        for (int i = 0; i < v.size(); i++)
        {
            for (int j = 0; j < v[0].size(); j++)
            {
                v[i][j] = {grid[i][j], false};
            }
        }

        int count = 0;

        for (int i = 0; i < v.size(); i++)
        {
            for (int j = 0; j < v[0].size(); j++)
            {
                if (v[i][j].first == 1 && v[i][j].second == false)
                {
                    dfs(v, i, j);
                }
            }
        }
        return maximum;
    }
};