class Solution
{
public:
    int leastInterval(vector<char> &tasks, int n)
    {
        priority_queue<int> pq;
        int arr[26] = {};

        for (char c : tasks)
            arr[c - 'A']++;

        for (int i = 0; i < 26; i++)
        {
            if (arr[i] > 0)
                pq.push(arr[i]);
        }

        int count = 0;

        while (!pq.empty())
        {
            vector<int> temp;
            int cycle = n + 1;
            while (!pq.empty() && cycle > 0)
            {
                int freq = pq.top();
                pq.pop();

                freq--;

                if (freq > 0)
                    temp.push_back(freq);

                count++;
                cycle--;
            }

            for (int freq : temp)
                pq.push(freq);

            // remaining time if the cycle time didn't end while we finished all our work
            if (!pq.empty())
                count += cycle;
        }

        return count;
    }
};
