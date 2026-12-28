class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int running = 0;
        int best = numeric_limits<int>::min();
        for (auto n : nums) {
            running += n;
            best = max(best, running);
            if (running < 0) running = 0;
        }
        return best;
    }
};
