class Solution
{
    unordered_map<int, vector<int>> adjList;
    // unordered_map<int, vector<int>> dp;
    vector<int> answer;
    unordered_set<int> hasBeenTaken;

public:
    bool DFS(int courseNum, set<int> &visited)
    {
        if(hasBeenTaken.find(courseNum) != hasBeenTaken.end())
            return true;
        if (adjList.find(courseNum) == adjList.end())
        {
            answer.push_back(courseNum);
            hasBeenTaken.insert(courseNum);
            return true;
        }

        if (adjList[courseNum].empty())
        {
            answer.push_back(courseNum);
            // dp[courseNum] = {courseNum};
            hasBeenTaken.insert(courseNum);
            return true;
        }

        if (visited.find(courseNum) != visited.end())
            return false;

        visited.insert(courseNum);

        for (int i = 0; i < adjList[courseNum].size(); i++)
        {
            if (!DFS(adjList[courseNum][i], visited))
                return false;
            // visited.clear();
        }
        answer.push_back(courseNum);
        hasBeenTaken.insert(courseNum);
        // visited.erase(courseNum);
        return true;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>> &prerequisites)
    {
        if (prerequisites.empty())
        {
            for (int i = 0; i < numCourses; i++)
                answer.push_back(i);
            return answer;
        }

        set<int> visited;

        for(int i = 0; i < numCourses; i++)
        {
            adjList[i] = {};
        }
        for (int i = 0; i < prerequisites.size(); i++)
        {
            for (int j = 1; j < prerequisites[i].size(); j++)
            {
                adjList[prerequisites[i][1]].push_back(prerequisites[i][0]);
            }
        }

        for (auto adj : adjList)
        {
            if (!DFS(adj.first, visited))
                return {};
            visited.clear();
        }
        reverse(answer.begin(), answer.end());
        return answer;
    }
};