class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char, int> last;
        for (int i = 0; i < s.size(); i++) {
            last[s[i]] = i;
        }
        int best_last = 0;
        int last_cut = -1;
        vector<int> ans;
        for (int i = 0; i < s.size(); i++) {
            best_last = max(best_last, last[s[i]]);
            if (i == best_last) {
                ans.push_back(i-last_cut);
                last_cut = i;
            }
        }
        return ans;
    }
};
