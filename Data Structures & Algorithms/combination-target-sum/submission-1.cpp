class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> cur;
        helper(nums, 0, target, cur, ans);
        return ans;
    }
private:
    void helper(vector<int>& nums, int idx, int left, vector<int>& cur, vector<vector<int>>& ans) {
        if (left < 0) return;
        if (idx >= nums.size()) return;
        if (left == 0) {
            ans.push_back(cur);
            return;
        }
        cur.push_back(nums[idx]);
        helper(nums, idx, left - nums[idx], cur, ans);
        cur.pop_back();
        helper(nums, idx+1, left, cur, ans); // not subtracting left means let the helper figure out... 
    }
};
