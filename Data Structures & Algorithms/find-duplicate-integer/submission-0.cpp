class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow_idx = 0;
        int fast_idx = 0;
        do {
            slow_idx = nums[slow_idx]; 
            fast_idx = nums[nums[fast_idx]];
        } while(slow_idx != fast_idx);

        int new_idx = 0;
        while (new_idx != slow_idx) {
            new_idx = nums[new_idx];
            slow_idx = nums[slow_idx];
        }
        return new_idx;
    }
};
