class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if (sum % 2 == 1) return false;
        int target = sum / 2;
        int n = nums.size();
        vector<vector<bool>> dp(n+1, vector<bool>(target+1, false));
        for (int i = 0; i <= n; i++) dp[i][target] = true;
        for (int i = n-1; i >= 0; i--) {
            for (int j = 0; j < target; j++) {
                dp[i][j] = dp[i+1][j];
                if (j+nums[i] <= target) dp[i][j] = dp[i][j] || dp[i+1][j+nums[i]];
            }
        }
        return dp[0][0];
    }
};
