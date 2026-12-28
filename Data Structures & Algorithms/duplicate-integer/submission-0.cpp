class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> set;
        for (const int& num : nums) {
            if (set.count(num) == 1) return true;
            set.insert(num);
        }
        return false;
    }
};