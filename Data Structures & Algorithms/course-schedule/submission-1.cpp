class Solution
{
    unordered_map<int, vector<int>> memo;
    unordered_map<int, bool> dp;

public:
    bool DFS(int courseNum, set<int> &visited)
    {
        if (memo[courseNum].empty()){
            dp[courseNum] = true;
            return true;}

        if (visited.find(courseNum) != visited.end())
            return false;

        if (dp.find(courseNum) != dp.end())
            return dp[courseNum];

        visited.insert(courseNum);

        bool result = true;
        for (int i = 0; i < memo[courseNum].size(); i++)
        {
            result = DFS(memo[courseNum][i], visited);
            if (result == false)
                return false;
        }
        visited.erase(courseNum); 
        dp[courseNum] = true;
        return true;
    }

    bool canFinish(int numCourses, vector<vector<int>> &prerequisites)
    {
        set<int> visited;
        for (int i = 0; i < prerequisites.size(); i++)
        {
            for (int j = 1; j < prerequisites[i].size(); j++)
            {
                memo[prerequisites[i][0]].push_back(prerequisites[i][j]);
            }
        }

        for (auto m : memo)
        {
            if (!DFS(m.first, visited))
                return false;
            visited.clear();
        }
        return true;
    }
};