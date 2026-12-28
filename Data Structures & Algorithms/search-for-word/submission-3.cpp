class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<bool>> visited(board.size(), vector<bool>(board[0].size(), false));
        for(int i = 0; i < board.size(); i++) {
            for(int j = 0; j < board[0].size(); j++) {
                bool result = helper(board, word, 0, visited, i, j);
                if(result) return result;
            }
        }
        return false;
    }
private:
    bool helper(vector<vector<char>>& board, string& word, int idx, vector<vector<bool>> visited, int r, int c) {
        if (word[idx] != board[r][c]) return false;
        if (idx == word.size()-1) return true;
        visited[r][c] = true;
        vector<pair<int,int>> dirs = {{0,1}, {1,0}, {0,-1}, {-1,0}};
        for (const auto [dr, dc] : dirs) {
            int new_r = r+dr;
            int new_c = c+dc;
            if (new_r >= 0 && new_r < board.size() && new_c >= 0 && new_c < board[0].size() && !visited[new_r][new_c]) {
                if (helper(board, word, idx+1, visited, new_r, new_c)) {
                    return true;
                }
            }
        }
        return false;
    }
};
