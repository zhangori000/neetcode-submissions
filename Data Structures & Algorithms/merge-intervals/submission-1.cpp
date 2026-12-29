class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty()) return {};
        sort(intervals.begin(), intervals.end(), [](const vector<int>&a, const vector<int>& b) {
            return a[0] < b[0];
        });
        vector<vector<int>> ans = {intervals[0]};
        for (int i = 1; i < intervals.size(); i++) {
            auto& prev = ans.back();
            auto& curr = intervals[i];
            // start will nEVER EVER be less than prev cuz its sorted. 
            if (prev[1] < curr[0]) {
                ans.push_back(curr);
            } else {
                prev[1] = max(prev[1], curr[1]);
            }
        }
        return ans;
    }
};
