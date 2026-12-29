class Solution {
public:
    bool checkValidString(string s) {
        int lo=0,hi=0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') {
                lo++;
                hi++;
            } else if (s[i] == ')') {
                lo--;
                hi--;
            } else {
                lo--;
                hi++;
            }
            if (lo < 0) lo = 0;
            if (hi < 0) return false;
        }
        return lo == 0;
    }
};
