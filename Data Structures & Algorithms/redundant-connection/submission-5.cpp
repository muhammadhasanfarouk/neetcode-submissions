#include <bits/stdc++.h>

using namespace std;

class Solution
{
    // vector<bool> visit;
    // vector<vector<int>> adj;
    // unordered_set<int> cycle;
    // int cycleStart;

    unordered_map<int, vector<int>> adj;
    vector<bool> visited;
    int cycleStart;
    unordered_set<int> cycle;

public:
    vector<int> findRedundantConnection(vector<vector<int>> &edges)
    {
        for (auto &edge : edges)
        {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }
        visited.resize(edges.size() + 1, false);
        cycleStart = -1;
        dfs(1, -1);

        for(int i = edges.size() - 1; i >=0; i--)
        {
            int u = edges[i][0] ,v= edges[i][1];
            if( cycle.count(u) && cycle.count(v))
                return{u, v};
        }
        return{};
    }

private:
    bool dfs(int node, int parent)
    {
        if (visited[node])
        {
            cycleStart = node;
            return true;
        }
        visited[node] = true;
        for (int neighbour : adj[node])
        {
            if (neighbour == parent)
                continue;
            if (dfs(neighbour, node))
            {
                if(cycleStart != -1)
                    cycle.insert(node);
                if(node == cycleStart){
                    cycleStart = -1;
                }
                return true;
            }
        }
        return false;
    }
};