class Solution {
public:
    vector<string> letterCombinations(string digits) {
        string cur;
        vector<string> ans;
        if(digits.size() == 0) return {};
        helper(digits, 0, cur, ans);
        return ans;
    }
private:
    vector<string> digit_mapping = {"abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void helper(string& digits, int idx, string& cur, vector<string>& ans) {
        if (idx == digits.size()) {
            ans.push_back(cur);
            return;
        }
        
        string letters = digit_mapping[digits[idx] - '2'];
        for (const char& c : letters) {
            cur.push_back(c);
            helper(digits, idx+1, cur, ans);
            cur.pop_back();
        }
    }
};
