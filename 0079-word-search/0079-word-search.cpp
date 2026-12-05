class Solution {
public:
    bool find(vector<vector<char>>& board, string word, int row, int col,
              int ind) {
        if ((row < 0 || row >= board.size()) ||
            (col < 0 || col >= board[0].size()) || (board[row][col] == '*') ||
            (board[row][col] != word[ind]))
            return false;
        if (ind == word.size() - 1)
            return true;
        char ch = board[row][col];
        board[row][col] = '*';
        bool ans = find(board, word, row + 1, col, ind + 1) ||
                   find(board, word, row - 1, col, ind + 1) ||
                   find(board, word, row, col + 1, ind + 1) ||
                   find(board, word, row, col - 1, ind + 1);

        board[row][col] = ch;

        return ans;
    }
    bool exist(vector<vector<char>>& board, string word) {

        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                if (board[i][j] == word[0] && find(board, word, i, j, 0)) {
                    return true;
                }
            }
        }

        return false;
    }
};