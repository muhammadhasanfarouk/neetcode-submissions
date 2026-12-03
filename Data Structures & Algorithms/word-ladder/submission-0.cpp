class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList)     {
        auto it = find(wordList.begin(), wordList.end(), endWord);
        if (it == wordList.end())
            return 0;

        unordered_map<string, vector<string>> neighbors;
        wordList.push_back(beginWord);

        for (auto word : wordList)
        {
            for (int i = 0; i < word.size(); i++)
            {
                string pattern = word;
                pattern[i] = '*';
                neighbors[pattern].push_back(word);
            }
        }

        set<string> visited;
        visited.insert(beginWord);

        queue<string> q;
        q.push(beginWord);

        int result = 1;

        while (!q.empty())
        {
            int size = q.size();
            for (int i = 0; i < size; ++i)
            {
                string word = q.front();
                q.pop();

                if (word == endWord)
                    return result;

                for (int j = 0; j < word.size(); ++j)
                {
                    string pattern = word;
                    pattern[j] = '*';
                    for (auto neighborWord : neighbors[pattern])
                    {
                        if (!(visited.find(neighborWord) != visited.end()))
                        {
                            visited.insert(neighborWord);
                            q.push(neighborWord);
                        }
                    }
                }
            }
            result++;
        }
        return 0;
    }
};
