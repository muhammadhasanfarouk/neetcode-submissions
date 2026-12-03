class Solution
{
    unordered_set<int> visited;
    unordered_map<int, vector<int>> adjList;
public:

    void DFS(int node)
    {
        if(visited.count(node))
            return;
        
        visited.insert(node);

        for (auto neighbor : adjList[node])
        {
            DFS(neighbor);
        }
        return;
    }

    int countComponents(int n, vector<vector<int>> &edges)
    {
        int count = 0;
        for(int i = 0; i < n; i++)
            adjList[i] = {};
        for (auto edge : edges)
        {
            adjList[edge[0]].push_back(edge[1]);
            adjList[edge[1]].push_back(edge[0]);
        }

        for(auto adj : adjList)
        {
            if(visited.count(adj.first))
                continue;
            count++;
            DFS(adj.first);  
        }
        return count;
    }
};
