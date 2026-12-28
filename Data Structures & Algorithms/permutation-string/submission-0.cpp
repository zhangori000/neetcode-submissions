class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> need;
        unordered_map<char, int> have;
        for (const auto& c : s1) {
            need[c]++;
        }
        int l = 0;
        int r = 0;
        while(r < (int)s2.size()) {
            have[s2[r]]++;
            while(l <= r && have[s2[r]] > need[s2[r]]) {
                have[s2[l]]--;
                l++;
            }
            // after this loop... we are FOR SURE that have <= need for each char. 
            if (r-l+1 == s1.size()) return true;
            r++;
        }
        return false;
    }
};
