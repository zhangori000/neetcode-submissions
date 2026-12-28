class Solution {
public:
    string minWindow(string s, string t) {
        deque<std::pair<char, int>> q;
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
        for (int i = 0; i < n; i++) {
            char ch = s[i];
            if (letters.count(ch)) {
                freq[ch]++;
                if (freq[ch] == needs[ch]) {
                    satisfied++;
                }
                q.push_back({ch, i});
            }
            while (satisfied == letters.size()) {
                pair<char, int> front = q.front();
                char fnt_ltr = front.first;
                int fnt_idx = front.second;
                if (i - fnt_idx + 1 < best_len) {
                    best_idx = fnt_idx;
                    best_len = i - fnt_idx + 1;
                }
                q.pop_front();
                freq[fnt_ltr]--;
                if (freq[fnt_ltr] < needs[fnt_ltr]) {
                    satisfied--;
                }
            }
        }
        return best_len != INT_MAX ? s.substr(best_idx, best_len) : ""; 
    }
};
