class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount+1, 0));
        for (int i = 0; i < n; i++) dp[i][0] = 1;
        for (int i = n-1; i >= 0; i--) {
            for (int j = 1; j <= amount; j++) {
                for (int k = i; k < n; k++) {
                    if (coins[k] <= j) dp[i][j] += dp[k][j-coins[k]];
                }
            } 
        }
        return dp[0][amount];
        // dp[0][4] = dp[0][1] + dp[0][2] + dp[0][3]
        // dp[0][1] = dp[0][0] , 1, so dp[0][2] and dp[0][3] is 6. 
        // dp[0][2] = dp[0][1] + dp[0][0] (1), so 2
        // dp[0][3] = dp[0][0] + dp[0][1] + dp[0][2] so 2+1+1=4. 
    }
};
