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
        if (start == nums.size()) {
            ans.push_back(cur);
            return;
        }
        // take 
        cur.push_back(nums[start]);
        helper(nums, start+1, cur, ans);
        // skip all... 
        while (start + 1 < nums.size() && nums[start+1] == nums[start]) start++;
        cur.pop_back();
        helper(nums, start + 1, cur, ans);
    }
};
