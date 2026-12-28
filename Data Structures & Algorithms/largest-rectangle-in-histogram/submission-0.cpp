class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        vector<int> stack_{-1};
        int n = heights.size();
        int best = 0;
        for (int i = 0; i < n; i++) {
            while (stack_.back() != -1 && heights[stack_.back()] >= heights[i]) {
                // a rect constrned by smaller block let the first small block handle
                // later small block don't waste time
                int rect = heights[stack_.back()];
                stack_.pop_back();
                int width = i - stack_.back() - 1;
                int area = rect * width;
                best = max(best, area);
            }
            stack_.push_back(i);
        }
        while (stack_.back() != - 1) {
            int rect = heights[stack_.back()];
            stack_.pop_back();
            int width = n - stack_.back() - 1;
            int area = rect * width;
            best = max(best, area);
        }
        return best;
    }
};
