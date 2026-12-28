class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        // dp[idx][acc] = dp[idx+1][acc+nums[idx]] + dp[idx+1][acc-nums[idx]];
        int n = nums.size();
        int summation = accumulate(nums.begin(), nums.end(), 0);
        if (summation < target || -summation > target) return 0;
        vector<vector<int>> dp(n+1, vector<int>(summation*2+1, 0));
        int offset = summation;
        dp[n][target+offset] = 1;
        for (int i = n-1; i >= 0; i--) {
            // i = assuming you use nums[i] 
            for (int j = 0; j < dp[0].size(); j++) {
                // dp[i+1] is solutions for i+1...end for all accumulatio levels
                // so dp[i+1][anything] is useufl cuz it's n of ways assuming we use i+1...end for all accumulation levels
                // out goal si to cualcalute dp[i]....for alla ccumlation levels
                // but now we are allowed to consider nums[i] sooo we could either do +nums[i] or - nums[i], so if i'm at an acc (j - offset) of 0, that means the one way of getting to acc of 0 is something + nums[i] = 0 or something - nums[i] = 0...m 
                // say i'm wanting to be at acc of 0, and i'm at some idx i.  waht if i ask idx+1 (next number) ata cc of + nums[i] and - nums[i] cuz then if the next idx had an accumulation of eitehr cur_acc + nums[i] or - nums[i], i could naturally get to there by adding a nums[i] or sub nums[i]. that value is dp[i+1][acc + nums[i]] or dp[i+1][acc - nums[i]];so if the ways of findingt arget at dp[i+1][acc+nums[i]] say is 5, that means dp[i][acc] is equal tot hat, since i can reach that case by adding a nums[i]... 
                if (nums[i] <= j) dp[i][j] += dp[i+1][j-nums[i]];
                if (j + nums[i] < dp[0].size()) dp[i][j] += dp[i+1][j+nums[i]];
            }
        }
        return dp[0][offset];
    }
};
