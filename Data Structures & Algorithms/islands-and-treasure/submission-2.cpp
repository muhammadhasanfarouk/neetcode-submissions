class Solution
{
public:
    void addRoom(vector<vector<int>> &grid, queue<pair<int, int>> &q, vector<vector<bool>> &visited, int i, int j)
    {
        if (i < 0 || i >= grid.size() ||
            j < 0 || j >= grid[0].size() ||
            visited[i][j] ||
            grid[i][j] == -1)
            return;
        visited[i][j] = true;
        q.push({i, j});
        return;
    }

    void bfs(vector<vector<int>> &grid, vector<vector<bool>> &visited, queue<pair<int, int>> &q)
    {
        int dist = 0;
        while (!q.empty())
        {
            int size = q.size();
            for (int i = 0; i < size; i++)
            {
                auto curr = q.front();
                q.pop();
                grid[curr.first][curr.second] = dist;
                addRoom(grid, q, visited,curr.first - 1, curr.second);
                addRoom(grid, q, visited,curr.first + 1, curr.second);
                addRoom(grid, q, visited,curr.first, curr.second - 1);
                addRoom(grid, q, visited,curr.first, curr.second + 1);
            }
            dist++;
        }
    }

    void islandsAndTreasure(vector<vector<int>> &grid)
    {
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));
        queue<pair<int, int>> q;
        for (int i = 0; i < grid.size(); i++)
            for (int j = 0; j < grid[0].size(); j++)
            {
                if (grid[i][j] == 0)
                {
                    visited[i][j] = true;
                    q.push({i, j});
                }
            }
        bfs(grid, visited, q);
    }
};