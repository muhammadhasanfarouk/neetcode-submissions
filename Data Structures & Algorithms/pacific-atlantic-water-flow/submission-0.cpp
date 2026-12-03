class Solution
{
public:
    void addRoom(vector<vector<int>> &heights, queue<pair<int, int>> &q, vector<vector<bool>> &visited, set<pair<int, int>> &s, int i, int j, int last)
    {
        if (i < 0 || i >= heights.size() ||
            j < 0 || j >= heights[0].size() ||
            visited[i][j] || heights[i][j] < last)
            return;
        visited[i][j] = true;
        s.insert({i, j});
        q.push({i, j});
        return;
    }

    void bfs(vector<vector<int>> &heights, vector<vector<bool>> &visited, queue<pair<int, int>> &q, set<pair<int, int>> &s)
    {
        int mint = -1;
        while (!q.empty())
        {
            int size = q.size();
            for (int i = 0; i < size; i++)
            {
                auto curr = q.front();
                q.pop();
                addRoom(heights, q, visited, s, curr.first - 1, curr.second, heights[curr.first][curr.second]);

                addRoom(heights, q, visited, s, curr.first + 1, curr.second, heights[curr.first][curr.second]);

                addRoom(heights, q, visited, s, curr.first, curr.second - 1, heights[curr.first][curr.second]);

                addRoom(heights, q, visited, s, curr.first, curr.second + 1, heights[curr.first][curr.second]);
            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>> &heights)
    {
        vector<vector<bool>> visitedP(heights.size(), vector<bool>(heights[0].size(), false));
        vector<vector<bool>> visitedA(heights.size(), vector<bool>(heights[0].size(), false));
        queue<pair<int, int>> Atlantic;
        queue<pair<int, int>> Pacific;
        set<pair<int, int>> AtlanticV;
        set<pair<int, int>> PacificV;
        vector<vector<int>> answer;
        for (int i = 0; i < heights.size(); i++)
        {
            PacificV.insert({i, 0});
            AtlanticV.insert({i, heights[0].size() - 1});
            Pacific.push({i, 0});
            visitedP[i][0] = true;
            Atlantic.push({i, heights[0].size() - 1});
            visitedA[i][heights[0].size() - 1] = true;
        }

        for (int i = 0; i < heights[0].size(); i++)
        {
            PacificV.insert({0, i});
            AtlanticV.insert({heights.size() - 1, i});
            Pacific.push({0, i});
            visitedP[0][i] = true;
            Atlantic.push({heights.size() - 1, i});
            visitedA[heights.size() - 1][i] = true;
        }

        bfs(heights, visitedP, Pacific, PacificV);
        bfs(heights, visitedA, Atlantic, AtlanticV);
        for (auto &P : PacificV)
        {
            if (AtlanticV.count(P))
            {
                answer.push_back({P.first, P.second});
            }
        }
        return answer;
    }
};