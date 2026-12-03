class Solution
{
    // set<pair<int, int>> visited;

public:
    void DFS(vector<vector<char>> &board, int i, int j)
    {
        if (i < 0 || i >= board.size() || j < 0 || j >= board[0].size())
            return;

        if (board[i][j] == 'T')
            return;

        if (board[i][j] != 'O')
            return;

        board[i][j] = 'T'; // Temp value for 'O' in edges

        DFS(board, i - 1, j);
        DFS(board, i + 1, j);
        DFS(board, i, j - 1);
        DFS(board, i, j + 1);
    }
    void solve(vector<vector<char>> &board)
    {
        vector<pair<int, int>> oInBoard;
        for (int i = 0; i < board.size(); i++)
        {
            if (board[i][0] == 'O')
                DFS(board, i, 0);

            if (board[i][board[0].size() - 1] == 'O')
                DFS(board, i, board[0].size() - 1);
        }

        for (int j = 0; j < board[0].size(); j++)
        {
            if (board[0][j] == 'O')
                DFS(board, 0, j);

            if (board[board.size() - 1][j] == 'O')
                DFS(board, board.size() - 1, j);
        }


        for (int i = 0; i < board.size(); i++)
        {
            for (int j = 0; j < board[0].size(); j++)
            {
                if (board[i][j] == 'T')
                    board[i][j] = 'O';
                else if (board[i][j] == 'O')
                    board[i][j] = 'X';
            }
        }
    }
};