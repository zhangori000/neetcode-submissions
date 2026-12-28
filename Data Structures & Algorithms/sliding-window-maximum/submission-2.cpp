class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> stack;
        for (int i = 0; i < k-1; i++) {
            while (stack.size() > 0 && nums[stack.back()] < nums[i]) {
                stack.pop_back();
            }
            stack.push_back(i);
        }
        int n = nums.size();
        vector<int> ans;
        for (int r = k-1; r < n; r++) {
            
            while (stack.size() > 0 && nums[stack.back()] < nums[r]) {
                stack.pop_back();
            }
            stack.push_back(r);
            int l = r-k+1;
            while (stack.size() > 0 && stack.front() < l) {
                stack.pop_front();
            }
            ans.push_back(nums[stack[0]]);
        }
        return ans;
    }
};
