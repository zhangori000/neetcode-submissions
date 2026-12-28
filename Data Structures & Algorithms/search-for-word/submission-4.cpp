class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        for(int i = 0; i < board.size(); i++) {
            for(int j = 0; j < board[0].size(); j++) {
                bool result = helper(board, word, 0, i, j);
                if(result) return result;
            }
        }
        return false;
    }
private:
    bool helper(vector<vector<char>>& board, string& word, int idx, int r, int c) {
        if (!(r >= 0 && r < board.size() && c >= 0 && c < board[0].size())) return false;
        if (word[idx] != board[r][c]) return false;
        if (idx == word.size()-1) return true;
        char original = board[r][c];
        board[r][c] = '#';
        vector<pair<int,int>> dirs = {{0,1}, {1,0}, {0,-1}, {-1,0}};
        for (const auto [dr, dc] : dirs) {
            int new_r = r+dr;
            int new_c = c+dc;
            if (helper(board, word, idx+1, new_r, new_c)) {
                return true;
            }
        }
        board[r][c] = original;
        return false;
    }
};
