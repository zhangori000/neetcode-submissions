class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> cur;
        helper(s, 0, cur, ans);
        return ans;
    }
private:
    void helper(string& s, int start, vector<string>& cur, vector<vector<string>>& ans) {
        if (start == s.size()) {
            ans.push_back(cur);
            return;
        }
        for (int i = start; i < s.size(); i++) {
            if (isPal(s, start, i)) {
                cur.push_back(s.substr(start, (i-start+1)));
                helper(s, i+1, cur, ans);
                cur.pop_back();
            }
        }
    }
    bool isPal(string& s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r]) return false;
            l++;
            r--;
        }
        return true;
    }
};
