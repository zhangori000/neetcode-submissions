class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        vector<vector<string>> ans;
        vector<bool> cols(n, false);
        vector<bool> diag(2*n - 1, false);
        vector<bool> anti(2*n - 1, false);
        n_queens(0, cols, diag, anti, board, ans);
        return ans;
    }
private:
    void n_queens(int r, vector<bool>& cols, vector<bool>& diag, vector<bool>& anti, vector<string>& board, vector<vector<string>>& ans) {
        int n = cols.size();
        if (r == n) {
            ans.push_back(board);
            return;
        }
        for (int c = 0; c < n; c++) {
            if (cols[c]) continue;
            if (diag[c-r+n-1]) continue;
            if (anti[c+r]) continue;
            cols[c] = true;
            diag[c-r+n-1] = true;
            anti[c+r] = true;
            board[r][c] = 'Q';
            n_queens(r+1, cols, diag, anti, board, ans);
            cols[c] = false;
            diag[c-r+n-1] = false;
            anti[c+r] = false;
            board[r][c] = '.';
        }
    }
};
