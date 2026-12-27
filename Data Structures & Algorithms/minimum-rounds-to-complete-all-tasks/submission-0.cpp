class Solution
{
public:
    int minimumRounds(vector<int> &tasks)
    {
        unordered_map<int, int> hash;
        for (int &x : tasks)
            hash[x]++;

        int count = 0;
        for (auto &it : hash)
        {
            int freq = it.second;
            if (freq == 1)
                return -1;
            count += ceil((double)freq / 3);
            // or count += (freq + 2) / 3;
        }
        return count;
    }
};