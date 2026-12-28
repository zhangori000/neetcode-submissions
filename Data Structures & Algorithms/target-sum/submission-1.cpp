class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int summation = accumulate(nums.begin(), nums.end(), 0);
        vector<vector<int>> memo(summation*2+1, vector<int>(nums.size(), -1));
        return helper(nums, target, 0, 0, memo);
    }
private:
    int helper(vector<int>& nums, int target, int acc, int idx, vector<vector<int>>& memo) {
        if (idx == nums.size()) return acc == target ? 1 : 0;
        int offset = (memo.size() - 1) / 2;
        if (memo[acc+offset][idx] != -1) return memo[acc+offset][idx];
        int ways = 0;
        ways += helper(nums, target, acc + nums[idx], idx+1, memo);
        ways += helper(nums, target, acc - nums[idx], idx+1, memo);
        memo[acc+offset][idx] = ways;
        return ways;
    }
};
