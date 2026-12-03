/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution
{
    unordered_map<Node *, Node *> visited;

public:
    Node *dfs(Node *node)
    {
        if (visited.find(node) != visited.end())
            return visited[node];

        Node *copy = new Node(node->val);
        visited[node] = copy;

        for (int i = 0; i < node->neighbors.size(); i++)
            copy->neighbors.push_back(dfs(node->neighbors[i]));
        return copy;
    }

    Node *cloneGraph(Node *node)
    {
        if(node == nullptr)
            return nullptr;
        return dfs(node);
    }
};
