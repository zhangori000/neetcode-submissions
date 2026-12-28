class Solution {
public:
    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        nums.insert(nums.begin(), 1);
        nums.push_back(1);
        vector<vector<int>> dp(n+2, vector<int>(n+2)); // i wanna insert a 1 to the ends?
        for (int left = n; left >= 1; left--) {
            for (int right = left; right <= n; right++) {
                for (int x = left; x <= right; x++) {
                    dp[left][right] = max(dp[left][right], nums[left-1]*nums[x]*nums[right+1] + dp[left][x-1] + dp[x+1][right]);
                }
            }
        }
        return dp[1][n];
    }
};
