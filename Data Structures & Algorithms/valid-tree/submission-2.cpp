class Solution
{
    unordered_set<int> visited;
    unordered_map<int, vector<int>> adjList;

public:
    bool DFS(int node, int parent)
    {
        if (visited.count(node))
            return false;

        visited.insert(node);

        for (auto neighbor : adjList[node])
        {
            if (neighbor == parent) 
                continue;
            if (visited.count(neighbor))
                return false;
            if (!DFS(neighbor, node))
                return false;
        }
        return true;
    }

    bool validTree(int n, vector<vector<int>> &edges)
    {
        if (n ==0)
            return true;

        for (auto edge : edges)
        {
            adjList[edge[0]].push_back(edge[1]);
            adjList[edge[1]].push_back(edge[0]);
        }
        if (!DFS(0, -1))
            return false;

        if (visited.size() != n)
            return false;
        return true;
    }
};