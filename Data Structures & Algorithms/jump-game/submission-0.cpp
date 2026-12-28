class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        vector<bool> dp(n, false);
        dp[0] = true;
        for (int i = 0; i < n; i++) {
            if (!dp[i]) continue;
            for (int step = 0; step <= nums[i]; step++) {
                if (i+step < n) dp[i+step] = true;
            }
        }
        return dp[n-1];
    }
};
