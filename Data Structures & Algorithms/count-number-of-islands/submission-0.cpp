class Solution
{
public:

    void dfs(vector<vector<pair<char, bool>>> &v, int i, int j)
    {
        if(i < 0 || j < 0 || i >= v.size() || j >= v[0].size())
            return;
        
        if(v[i][j].second)
            return;
            
        if(v[i][j].first == '0')
            return;
        
        v[i][j].second = true;
        
        dfs(v, i - 1, j);
        dfs(v, i + 1, j);
        dfs(v, i, j - 1);
        dfs(v, i, j + 1);
    }

    int numIslands(vector<vector<char>> &grid)
    {
        vector<vector<pair<char, bool>>> v(grid.size(), vector<pair<char, bool>>(grid[0].size()));
        for(int i = 0; i < v.size(); i++)
        {
            for(int j = 0; j < v[0].size(); j++)
            {
                v[i][j] = {grid[i][j], false};
            }
        }

        int count = 0;

        for(int i = 0; i < v.size(); i++)
        {
            for(int j = 0; j < v[0].size(); j++)
            {
                if(v[i][j].first == '1' && v[i][j].second == false)
                {
                    count++; 
                    dfs(v, i, j);
                }
            }
        }
        return count;
    }
};