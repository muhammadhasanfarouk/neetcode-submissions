class Solution
{
    set<pair<int, int>> visited;
public:

    void addRoom(vector<vector<int>> &grid, queue<pair<int, int>> &q, int i, int j)
    {
        if(i < 0 || i >= grid.size() || 
        j < 0 || j >= grid[0].size() || 
        visited.find({i, j}) != visited.end() || 
        grid[i][j] == -1)
            return;
        visited.insert({i, j});
        q.push({i, j});
        return;
    }
    
    void bfs(vector<vector<int>> &grid, queue<pair<int, int>> &q)
    {
        int dist = 0;
        while (!q.empty())
        {
            int size = q.size();
            for(int i = 0; i < size; i++)
            {
                auto curr = q.front();
                q.pop();
                grid[curr.first][curr.second] = dist;
                addRoom(grid, q, curr.first - 1, curr.second);
                addRoom(grid, q, curr.first + 1, curr.second);
                addRoom(grid, q, curr.first, curr.second - 1);
                addRoom(grid, q, curr.first, curr.second + 1);
            }
            dist++;
        }
    }

    void islandsAndTreasure(vector<vector<int>> &grid)
    {
        queue<pair<int, int>> q;
        for (int i = 0; i < grid.size(); i++)
            for (int j = 0; j < grid[0].size(); j++)
            {
                if (grid[i][j] == 0)
                {
                    visited.insert({i, j});
                    q.push({i, j});
                }
            }
        bfs(grid, q);
    }
};