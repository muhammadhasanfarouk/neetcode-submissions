class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        vector<int> solution;
        map<int, int> freqMap;
        for(auto &num : nums)
        {
            freqMap[num]++;
        }

        for(int i = 0; i<k; i++)
        {
            auto it = freqMap.begin();
            for (auto iter = freqMap.begin(); iter != freqMap.end(); ++iter)
            {
                if (iter->second > it->second) 
                {
                    it = iter;
                } 
            }
            solution.push_back(it->first);

            // Remove the element from the map
            freqMap.erase(it);
        }

        
    return solution;
    }
};
