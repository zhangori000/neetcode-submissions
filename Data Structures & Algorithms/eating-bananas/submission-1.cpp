class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int lo = 1;
        int hi = *max_element(piles.begin(), piles.end());
        sort(piles.begin(), piles.end());
        while (lo <= hi) {
            int mid = lo + (hi-lo) / 2;
            long long tot_hrs = 0;
            for (int i = 0; i < piles.size(); i++) {
                int hrs = (piles[i] + (mid-1)) / mid;
                tot_hrs += hrs;
            }
            if (tot_hrs <= h) hi = mid - 1;
            else lo = mid + 1;
        }
        return lo;
    }
};
