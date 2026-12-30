class Solution {
public:
    bool isSafe(vector<vector<char>>& board, char digit, int row, int col) {
        // for row
        for (int i = 0; i < board.size(); i++) {
            if (i == row)
                continue;
            if (board[i][col] == digit)
                return false;
        }
        // for column
        for (int i = 0; i < board[0].size(); i++) {
            if (i == col)
                continue;
            if (board[row][i] == digit)
                return false;
        }
        // for grid
        int s_row = (row / 3) * 3;
        int s_col = (col / 3) * 3;
        for (int i = s_row; i < s_row +3; i++) {
            for (int j = s_col; j < s_col+3; j++) {
                if (i == row && j == col)
                    continue;
                if (board[i][j] == digit)
                    return false;
            }
        }
        return true;
    }
    bool solve(vector<vector<char>>& board) {
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {

                if (board[i][j] == '.') {

                    for (char digit = '1'; digit <= '9'; digit++) {

                        if (isSafe(board, digit, i, j)) {

                            board[i][j] = digit;

                            if (solve(board)) {
                                return true;
                            }

                            // Backtracking
                            board[i][j] = '.';
                        }
                    }

                    return false;
                }
            }
        }

        return true;
    }
    void solveSudoku(vector<vector<char>>& board) { solve(board); }
};