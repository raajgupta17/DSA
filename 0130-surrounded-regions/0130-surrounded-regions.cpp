class Solution {
    void dfs(int r, int c, int m, int n, vector<vector<char>>& board) {
        if (r < 0 || r >= m || c < 0 || c >= n || board[r][c] != 'O') {
            return;
        }

        // Temporarily mark border-connected 'O's as safe
        board[r][c] = '#';

        dfs(r + 1, c, m, n, board);
        dfs(r - 1, c, m, n, board);
        dfs(r, c + 1, m, n, board);
        dfs(r, c - 1, m, n, board);
    }
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        if (m == 0) return;
        int n = board[0].size();

        // 1. Run DFS from 'O' cells on the first and last rows
        for (int c = 0; c < n; c++) {
            if (board[0][c] == 'O') dfs(0, c, m, n, board);
            if (board[m - 1][c] == 'O') dfs(m - 1, c, m, n, board);
        }

        // 2. Run DFS from 'O' cells on the first and last columns
        for (int r = 0; r < m; r++) {
            if (board[r][0] == 'O') dfs(r, 0, m, n, board);
            if (board[r][n - 1] == 'O') dfs(r, n - 1, m, n, board);
        }

        // 3. Flip surrounded 'O's to 'X', and restore safe '#'s back to 'O'
        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (board[r][c] == 'O') {
                    board[r][c] = 'X';
                } else if (board[r][c] == '#') {
                    board[r][c] = 'O';
                }
            }
        }
    }
};