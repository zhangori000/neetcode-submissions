class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> memo(n, vector<int>(amount+1, -1));
        return helper(0, amount, coins, memo);
    }
private:
    int helper(int start, int left, vector<int>& coins, vector<vector<int>>& memo) {
        if (left == 0) return 1;
        if (left < 0 || start == coins.size()) return 0;
        if (memo[start][left] != -1) return memo[start][left];
        int ways = 0;
        for (int i = start; i < coins.size(); i++) {
            ways += helper(i, left - coins[i], coins, memo);
        }
        memo[start][left] = ways;
        return ways;
    }
};
