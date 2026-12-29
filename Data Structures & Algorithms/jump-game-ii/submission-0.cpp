class Solution {
public:
    int jump(vector<int>& nums) {
        int reach = 0;
        int group_end = 0;
        int jumps = 0;
        for (int i = 0; i < nums.size(); i++) {
            reach = max(reach, i+nums[i]);
            if (i != nums.size()-1 && i == group_end) {
                group_end = reach;
                jumps++;
            }
        }
        return jumps;
    }
};
