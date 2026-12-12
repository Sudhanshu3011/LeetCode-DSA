class Solution {
public:
    bool isSafe(int row, int col, vector<string>& board, int n) {

        int duprow = row;
        int dupcol = col;

        while (row >= 0 && col >= 0) {
            if (board[row][col] == 'Q')
                return false;
            row--;
            col--;
        }
        row = duprow;
        col = dupcol;

        while (col >= 0) {
            if (board[row][col] == 'Q')
                return false;
            col--;
        }

        col = dupcol;
        while (row < n && col >= 0) {
            if (board[row][col] == 'Q')
                return false;
            col--;
            row++;
        }

        return true;
    }

    void Queens(vector<vector<string>>& ans, vector<string>& board, int col,
                int n) {

        if (col == n) {
            ans.push_back(board);
            return;
        }

        for (int row = 0; row < n; row++) {
            if (isSafe(row, col, board, n)) {
                board[row][col] = 'Q';
                Queens(ans, board, col + 1, n);
                board[row][col] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n);
        string st(n, '.');

        for (int i = 0; i < n; i++) {
            board[i] = st;
        }

        Queens(ans, board, 0, n);

        return ans;
    }
};