class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<std::string, std::vector<std::string>> groups;
        for (const std::string& s : strs) {
            std::array<int, 26> freq{};
            for (const char& c : s) {
                freq[c - 'a']++;
            }
            std::string key;
            for (int &x : freq) {
                key += std::to_string(x);
                key += "#";
            }
            groups[key].push_back(s);
        }
        std::vector<std::vector<std::string>> ans;
        for (const auto [key, value] : groups) {
            ans.push_back(value);
        }
        return ans;
    }
};
