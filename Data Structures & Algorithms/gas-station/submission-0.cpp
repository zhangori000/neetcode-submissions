class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        if (accumulate(gas.begin(), gas.end(), 0) - accumulate(cost.begin(), cost.end(), 0) < 0) return -1;
        int running = 0;
        int start = 0;
        for (int i = 0; i < gas.size(); i++) {
            if (running <= 0) {
                running = 0;
                start = i;
            }
            int net = gas[i] - cost[i];
            running += net;
        }
        return start;
    }
};
