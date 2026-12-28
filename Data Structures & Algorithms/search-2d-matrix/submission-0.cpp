class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // first search rows
        int n = matrix.size();
        int m = matrix[0].size();
        int lo = 0;
        int hi = n - 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (matrix[mid][0] <= target) lo = mid + 1;
            else hi = mid - 1;
        }
        // hi will be what we want
        if (hi == -1) return false;

        int lo2 = 0;
        int hi2 = m-1;
        while (lo2 <= hi2) {
            int mid2 = lo2 + (hi2 - lo2) / 2;
            if (matrix[hi][mid2] == target) return true;
            else if (matrix[hi][mid2] < target) lo2 = mid2 + 1;
            else hi2 = mid2 - 1;
        }
        return false;
    }
};
