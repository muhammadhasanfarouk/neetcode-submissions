class Solution
{
public:
    bool isValidSudoku(vector<vector<char>> &board)
    {
        for (int i = 0; i < 9; i++)
        {
            set<char> s;
            for (int j = 0; j < 9; j++)
            {
                if (s.find(board[i][j]) != s.end() && board[i][j] != '.')
                {
                    return false;
                }
                else
                {
                    s.insert(board[i][j]);
                }
            }
        }

        for (int i = 0; i < 9; i++)
        {
            set<char> s1;
            for (int j = 0; j < 9; j++)
            {
                if (s1.find(board[j][i]) != s1.end() && board[j][i] != '.')
                {
                    return false;
                }
                else
                {
                    s1.insert(board[j][i]);
                }
            }
        }

        for (int r = 0; r < 9; r += 3)
        {
            for (int c = 0; c < 9; c += 3)
            {
                set<char> s2;
                for (int i = 0; i < 3; i++)
                {
                    for (int j = 0; j < 3; j++)
                    {
                        if (s2.find(board[i+r][j+c]) != s2.end() && board[i+r][j+c] != '.')
                        {
                            return false;
                        }
                        else
                        {
                            s2.insert(board[i+r][j+c]);
                        }
                    }
                }
            }
        }

        return true;
    }
};