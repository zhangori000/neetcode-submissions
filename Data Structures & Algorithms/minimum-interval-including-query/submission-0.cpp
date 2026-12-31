class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        using Query = pair<int, int>;
        using Entry = pair<int, int>;
        vector<Query> order;
        for (int i = 0; i < queries.size(); i++) {
            order.push_back({queries[i], i});
        }
        sort(order.begin(), order.end());
        sort(intervals.begin(), intervals.end(), [](const vector<int>&a, const vector<int>& b) {
            return a[0] < b[0];
        });
        int int_ptr = 0;
        priority_queue<Entry, 
                        vector<Entry>, 
                        std::greater<Entry>> pq;
        vector<int> ans(queries.size(), -1);
        for (auto& [q, i] : order) {
            while (int_ptr < intervals.size() && intervals[int_ptr][0] <= q) {
                pq.push({intervals[int_ptr][1]-intervals[int_ptr][0]+1, intervals[int_ptr][1]});
                int_ptr++;
            }
            while (!pq.empty() && pq.top().second < q) pq.pop();
            if (!pq.empty()) ans[i] = pq.top().first;
        }
        return ans;
    }
};
