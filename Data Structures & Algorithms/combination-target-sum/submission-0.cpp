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
        if (idx >= nums.size()) return;
        if (left < 0) return;
        if (left == 0) {
            ans.push_back(cur);
            return;
        }
        for (int i = idx; i < nums.size(); i++) {
            cur.push_back(nums[i]);
            helper(nums, i, left - nums[i], cur, ans);
            cur.pop_back();
        }

    }
};
