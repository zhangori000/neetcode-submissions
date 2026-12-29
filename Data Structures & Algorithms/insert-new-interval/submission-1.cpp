class Solution {
    string str(const vector<int>& v) {
        return "[" + to_string(v[0]) + "," + to_string(v[1]) + "]";
    }
    string str(const vector<vector<int>>& ans) {
        string res;
        for (auto& v : ans) res+=str(v)+" ";
        return res;
    }
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        for (int i = 0; i < intervals.size(); i++) {
            auto& interval = intervals[i];
            // cout << "curr " << str(interval)
            //      << " newInterval " << str(newInterval) << endl;
            // cout << "ans " << str(ans) << endl;
            if (interval[1] < newInterval[0]) {
                ans.push_back(interval);
                continue;
            }
            if (interval[0] > newInterval[1]) {
                ans.push_back(newInterval);
                ans.insert(ans.end(), intervals.begin()+i, intervals.end());
                return ans;
            }
            newInterval[0] = min(newInterval[0], interval[0]);
            newInterval[1] = max(newInterval[1], interval[1]);
        }
        ans.push_back(newInterval);
        return ans;
    }
};
