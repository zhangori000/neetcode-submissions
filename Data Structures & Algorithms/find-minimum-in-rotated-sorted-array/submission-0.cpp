class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        int lo = 0;
        int hi = n-1;
        if (nums[0] <= nums[n-1]) return nums[0];
        while (lo <= hi) {
            int mid = lo + (hi-lo)/2;
            if (mid != 0 && nums[mid] < nums[mid-1]) return nums[mid];
            if (nums[mid] < nums[n-1]) {
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        return 0;
    }
};
