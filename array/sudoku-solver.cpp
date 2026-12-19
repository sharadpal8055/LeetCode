class Solution {
private:
    bool row[9][10] = {};
    bool col[9][10] = {};
    bool box[9][10] = {};

    int getBox(int r, int c) {
        return (r / 3) * 3 + (c / 3);
    }

    bool solve(vector<vector<char>>& board, int pos) {
        if (pos == 81) {
            return true;
        }

        int r = pos / 9;
        int c = pos % 9;

        if (board[r][c] != '.') {
            return solve(board, pos + 1);
        }

        int b = getBox(r, c);

        for (int d = 1; d <= 9; d++) {
            if (row[r][d] || col[c][d] || box[b][d]) {
                continue;
            }

            board[r][c] = char('0' + d);
            row[r][d] = col[c][d] = box[b][d] = true;

            if (solve(board, pos + 1)) {
                return true;
            }

            board[r][c] = '.';
            row[r][d] = col[c][d] = box[b][d] = false;
        }

        return false;
    }

public:
    void solveSudoku(vector<vector<char>>& board) {
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                if (board[r][c] == '.') {
                    continue;
                }

                int d = board[r][c] - '0';
                int b = getBox(r, c);

                row[r][d] = true;
                col[c][d] = true;
                box[b][d] = true;
            }
        }

        solve(board, 0);
    }
};