class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // 1. For each car, make a pair <position, time>, where time = (target - position) / speed, as a double.
        // 2. Sort by position, so I go from the back of the road to the front.
        // 3. For each car, pop every time on the stack that is <= mine, because I block those cars. Then push my time.
        // 4. Return the size of the stack, which is the number of fleets.
        vector<pair<int, double>> l;
        for (int i = 0; i < position.size(); i++) {
            double t = (double)(target - position[i]) / speed[i];
            l.push_back({position[i], t});
        }
        sort(l.begin(), l.end());
        vector<double> st;
        for (auto& pa : l) {
            int ps = pa.first;
            double t = pa.second;
            while (!st.empty() && st.back() <= t) {
                st.pop_back();
            }
            st.push_back(t);
        }
        return (int)st.size(); // dont even nkow if this is needed. 
    }
};
