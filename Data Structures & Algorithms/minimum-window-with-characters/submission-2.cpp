class Solution {
public:
    string minWindow(string s, string t) {
        int satisfied = 0;
        unordered_map<char, int> needs;
        for (const auto& c : t) {
            needs[c]++;
        }
        unordered_map<char, int> freq;
        unordered_set<char> letters(t.begin(), t.end());
        int n = s.size();
        int best_idx = INT_MAX;
        int best_len = INT_MAX;
        int l = 0;
        for (int i = 0; i < n; i++) {
            char ch = s[i];
            if (letters.count(ch)) {
                freq[ch]++;
                if (freq[ch] == needs[ch]) {
                    satisfied++;
                }
            }
            while (satisfied == letters.size()) {
                if (!letters.count(s[l])) {
                    l++;
                    continue;
                }
                if (i - l + 1 < best_len) {
                    best_idx = l;
                    best_len = i - l + 1;
                }
                freq[s[l]]--;
                if (freq[s[l]] < needs[s[l]]) {
                    satisfied--;
                }
                l++;
            }
        }
        return best_len != INT_MAX ? s.substr(best_idx, best_len) : ""; 
    }
};
