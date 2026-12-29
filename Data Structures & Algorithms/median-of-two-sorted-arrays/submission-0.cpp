class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) swap(nums1, nums2);
        int total = nums1.size() + nums2.size();
        int lo = 0;
        int half = (total / 2);
        int hi = nums1.size();
        while (lo <= hi) {
            int p1 = lo+(hi-lo)/2; 
            int p2 = half - p1;
            int L1 = (p1 == 0) ? numeric_limits<int>::min() : nums1[p1 - 1];
            int R1 = (p1 == nums1.size()) ? numeric_limits<int>::max() : nums1[p1];
            int L2 = (p2 == 0) ? numeric_limits<int>::min() : nums2[p2-1];
            int R2 = (p2 == nums2.size()) ? numeric_limits<int>::max() : nums2[p2];

            if (L1 > R2) {
                hi = p1 - 1;
            } else if (L2 > R1) {
                lo = p1 + 1;
            } else {
                return total % 2 == 0 ? (double)max(L1, L2)/2 + (double)min(R1, R2)/2 : min(R1, R2);
            }
        }
        return 0;
    }
};
