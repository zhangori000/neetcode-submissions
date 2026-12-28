class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1, amount+1);
        dp[0] = 0;
        for (int amt=1; amt <= amount; amt++) {
            for (const auto& c : coins) {
                if (c <= amt) {
                    dp[amt] = min(dp[amt], 1+dp[amt-c]);
                }
            }
        }
        return dp[amount] == amount+1 ? -1 : dp[amount];
    }
};
