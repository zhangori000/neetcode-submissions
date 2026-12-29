class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<int> built = {0,0,0};
        for (const auto& v : triplets) {
            if (v[0] > target[0] || v[1] > target[1] || v[2] > target[2]) continue;
            built[0] = max(built[0], v[0]);
            built[1] = max(built[1], v[1]);
            built[2] = max(built[2], v[2]);
        }
        return built == target;
    }
};
