class Solution
{

    vector<int> parent;
    vector<int> size;

public:
    vector<int> findRedundantConnection(vector<vector<int>> &edges)
    {
        parent.resize(edges.size() + 1);
        size.resize(edges.size() + 1);

        for (int i = 0; i < edges.size(); i++)
        {
            parent[i] = i;
            size[i] = 1;
        }

        for (auto &edge : edges)
        {
            int u = edge[0];
            int v = edge[1];
            if (!unionF(u, v))
                return {u, v};
        }

        return {};
    }

    int find(int n)
    {
        if (n != parent[n])
            parent[n] = find(parent[n]);
        return parent[n];
    }

    bool unionF(int n1, int n2)
    {
        int root1 = find(n1);
        int root2 = find(n2);

        if (root1 == root2) // same root then that edge made a sycle
            return false;

        if (size[root1] > size[root2])
        {
            parent[root2] = root1;
            size[root1] += size[root2];
        }
        else
        {
            parent[root1] = root2;
            size[root2] += size[root1];
        }

        return true;
    }
};