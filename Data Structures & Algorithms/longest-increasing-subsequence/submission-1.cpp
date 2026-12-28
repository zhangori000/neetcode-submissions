class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> min_tails;
        for (int i = 0; i < n; i++) {
            auto it = lower_bound(min_tails.begin(), min_tails.end(), nums[i]);
            if (it == min_tails.end()) {
                min_tails.push_back(nums[i]);
            } else {
                *it = nums[i];
            }
        }
        return min_tails.size();
    }
};
