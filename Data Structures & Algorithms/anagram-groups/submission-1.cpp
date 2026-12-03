class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<pair<string, int>> v(strs.size());
        for(int i = 0; i < v.size(); i++)
        {
            v[i].first = strs[i];
            v[i].second = i;
        }

        for(int i = 0; i < v.size(); i++)
        {
            sort(v[i].first.begin(), v[i].first.end());
        }

        sort(v.begin(), v.end());
        vector<string> currentVec;
        vector<vector<string>> answer;
        currentVec.push_back(strs[v[0].second]);
        string current = v[0].first;
        for(int i = 1; i < strs.size(); i++)
        {
            if(v[i].first == current)
            {
                currentVec.push_back(strs[v[i].second]);
            }

            else
            {
                answer.push_back(currentVec);
                currentVec.clear();
                currentVec.push_back(strs[v[i].second]);
                current = v[i].first;
            }
        }
        answer.push_back(currentVec);
        return answer;
    }
};
