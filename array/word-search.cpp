class Solution {
public:
    int m, n;
    string word;

    bool dfs(vector<vector<char>>& board, int r, int c, int index) {
        if (index == word.size()) {
            return true;
        }

        if (r < 0 || r >= m || c < 0 || c >= n) {
            return false;
        }

        if (board[r][c] != word[index]) {
            return false;
        }

        char original = board[r][c];
        board[r][c] = '#';

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (dfs(board, nr, nc, index + 1)) {
                board[r][c] = original;
                return true;
            }
        }

        board[r][c] = original;

        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        m = board.size();
        n = board[0].size();
        this->word = word;

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (board[r][c] == word[0]) {
                    if (dfs(board, r, c, 0)) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};