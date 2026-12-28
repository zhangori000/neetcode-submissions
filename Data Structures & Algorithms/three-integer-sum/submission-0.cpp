class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i = 0;
        vector<vector<int>> ans;
        int target = 0;
        for(int i = 0; i < nums.size() - 2; i++) {
            if (i > 0 && nums[i-1] == nums[i]) continue;
            int l = i+1;
            int r = nums.size() - 1;
            while (l < r) {
                if (l > i+1 && nums[l-1] == nums[l]) {
                    l++;
                    continue;
                }
                if (r < nums.size() - 1 && nums[r] == nums[r+1]) {
                    r--;
                    continue;
                }

                int sum = nums[i] + nums[l] + nums[r];
                if (sum > target) {
                    r -= 1;
                } else if (sum < target) {
                    l += 1;
                } else {
                    ans.push_back({nums[i], nums[l], nums[r]});
                    l += 1;
                    r -= 1;
                }
            }
        }
        return ans;
    }
};
