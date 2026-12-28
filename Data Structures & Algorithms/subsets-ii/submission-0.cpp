class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> cur = {};
        sort(nums.begin(), nums.end());
        helper(nums, 0, cur, ans);
        return ans;
    }
private:
    void helper(vector<int>& nums, int start, vector<int>& cur, vector<vector<int>>& ans) {
        ans.push_back(cur);
        for (int i = start; i < nums.size(); i++) {
            if (i > start && nums[i] == nums[i-1]) continue;
            cur.push_back(nums[i]);
            helper(nums, i+1, cur, ans);
            cur.pop_back();
        }
    }
};
