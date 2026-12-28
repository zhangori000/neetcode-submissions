class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 0);
        if (n >= 1) {
            dp[0] = nums[0];
            if (n == 1) return dp[0];
        }
        if (nums.size() >= 2) {
            dp[1] = std::max(nums[0], nums[1]);
            if (nums.size() == 2) return dp[1];
        }
        for (int i = 2; i < nums.size(); i++){
            dp[i] = max(dp[i-1], dp[i-2] + nums[i]);
        }
        return max(dp[nums.size() - 1], dp[nums.size() - 2]);
    }
};
