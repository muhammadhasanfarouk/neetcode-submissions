class Solution
{
public:
    int maxDistance(vector<vector<int>> &grid)
    {
        int n = grid.size();

        queue<pair<int, int>> q;
        vector<vector<int>> dist(n, vector<int>(n, 0));

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (grid[i][j] == 1)
                    q.push({i, j});
            }
        }

        vector<pair<int, int>> direct = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
        int res = -1;
        while (!q.empty())
        {
            auto p = q.front();
            q.pop();
            int i = p.first, j = p.second;

            for (auto dir : direct)
            {
                int newi = i + dir.first, newj = j + dir.second;
                if (min(newi, newj) >= 0 && max(newi, newj) < n && grid[newi][newj] == 0)
                {
                    grid[newi][newj] = 1;
                    dist[newi][newj] = dist[i][j] + 1;
                    res = max(res, dist[newi][newj]);
                    q.push({newi, newj});
                }
            }
        }
        return res;
    }
};
