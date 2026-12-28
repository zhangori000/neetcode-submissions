class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int, int> freq_s;
        unordered_map<int, int> freq_t;
        if (s.size() != t.size()) return false;
        for (int i = 0; i < s.size(); i++) {
            freq_s[s[i] - 'a']++;
            freq_t[t[i] - 'a']++;
        }
        for (const auto& [key, value] : freq_s) {
            int t_value = freq_t[key];
            if (value != t_value) return false;
        }
        return true;
    }
};
