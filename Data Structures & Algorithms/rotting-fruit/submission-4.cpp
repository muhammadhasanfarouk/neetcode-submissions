class Solution
{
    // int minmum = INT_MAX;
public:
    void addRoom(vector<vector<int>> &grid, queue<pair<int, int>> &q, vector<vector<bool>> &visited, int i, int j)
    {
        if (i < 0 || i >= grid.size() ||
            j < 0 || j >= grid[0].size() ||
            visited[i][j] ||
            grid[i][j] == 0)
            return;
        visited[i][j] = true;
        grid[i][j] = 2;
        q.push({i, j});
        return;
    }

    int bfs(vector<vector<int>> &grid, vector<vector<bool>> &visited, queue<pair<int, int>> &q)
    {
        int mint = -1;
        while (!q.empty())
        {
            int size = q.size();
            for (int i = 0; i < size; i++)
            {
                auto curr = q.front();
                q.pop();
                addRoom(grid, q, visited, curr.first - 1, curr.second);
                addRoom(grid, q, visited, curr.first + 1, curr.second);
                addRoom(grid, q, visited, curr.first, curr.second - 1);
                addRoom(grid, q, visited, curr.first, curr.second + 1);
            }
            mint++;
        }
        return mint;
    }

    int orangesRotting(vector<vector<int>> &grid)
    {
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));
        queue<pair<int, int>> q;
        bool isFresh = false;
        for (int i = 0; i < grid.size(); i++)
        {
            for (int j = 0; j < grid[0].size(); j++)
            {
                if (grid[i][j] == 1)
                {
                    isFresh = true;
                }
            }
        }

        if (!isFresh)
            return 0;

        for (int i = 0; i < grid.size(); i++)
        {
            for (int j = 0; j < grid[0].size(); j++)
            {
                if (grid[i][j] == 2)
                {
                    visited[i][j] = true;
                    q.push({i, j});
                }
            }
        }

        int mint = bfs(grid, visited, q);
        for (int i = 0; i < grid.size(); i++)
        {
            for (int j = 0; j < grid[0].size(); j++)
            {
                if (grid[i][j] == 1)
                {
                    return -1;
                }
            }
        }
        return mint;
    }
};