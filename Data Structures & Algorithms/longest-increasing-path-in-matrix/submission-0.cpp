class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, 1));
        int best = 0;
        for (int r = 0; r < matrix.size(); r++) {
            for (int c = 0; c < matrix[0].size(); c++) {
                best = max(best, dfs(matrix, r, c, dp));
            }
        }
        return best;
    }
private:
    vector<pair<int,int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    int dfs(vector<vector<int>>& matrix, int r, int c, vector<vector<int>>& dp) {
        int longest = 1;
        for (auto [dr, dc] : dirs) {
            int nr = dr + r, nc = dc + c;
            if (nr < 0 || nr >= matrix.size() || nc < 0 || nc >= matrix[0].size()) continue;
            if (matrix[nr][nc] <= matrix[r][c]) continue;
            if (dp[nr][nc] != 1) { 
                longest = max(longest, 1 + dp[nr][nc]);
                continue;
            }
            longest = max(longest, 1 + dfs(matrix, nr, nc, dp));
        }
        dp[r][c] = longest;
        return dp[r][c];
    }
};
