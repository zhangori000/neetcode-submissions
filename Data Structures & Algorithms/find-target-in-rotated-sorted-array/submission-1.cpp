class Solution {
    int first_yes(int lo, int hi, auto isYes) {
        while (lo <= hi) {
            int mid = lo + (hi-lo)/2;
            if (isYes(mid)) {
                hi = mid - 1;    
            } else {
                lo = mid + 1;
            }
        }
        
        return lo;
    }
public:
    int search(vector<int>& nums, int target) {
        auto isFirst = [&](int mid) { return nums[mid] <= nums[nums.size()-1]; };
        int lowest_idx = first_yes(0, nums.size()-1, isFirst);
        auto isTarget = [&](int mid) { return nums[mid] >= target; };
        int ans_idx;
        if (target <= nums[nums.size()-1]) {
            ans_idx = first_yes(lowest_idx, nums.size()-1, isTarget);
        } else {
            ans_idx = first_yes(0, lowest_idx-1, isTarget);
        }
        return nums[ans_idx] == target ? ans_idx : -1;
    }
};
