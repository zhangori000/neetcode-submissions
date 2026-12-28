class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        helper(nums, 0, ans);
        return ans;
    }
private:
    void helper(vector<int>&nums, int k, vector<vector<int>>& ans) {
        if (k == nums.size() - 1) {
            ans.push_back(nums); // vector makes its own copy
            return;
        }
        for (int i = k; i < nums.size(); i++) {
            swap(nums[k], nums[i]);
            helper(nums, k+1, ans);
            swap(nums[k], nums[i]);
        }
    }
};
