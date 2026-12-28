class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        std::string s = "";
        helper(0,0,n,s,ans);
        return ans;
    }
private:
    void helper(int open, int close, int n, std::string& s, vector<string>& ans) {
        if (open+close == n*2) {
            ans.push_back(s);
            return;
        }
        // you can either put an open or put a close... thats one world or another
        if (open < n) {
            s.push_back('(');
            helper(open+1, close, n, s, ans);
            s.pop_back();
        }
        if (close < open) {
            s.push_back(')');
            helper(open, close+1, n, s, ans);
            s.pop_back();
        }
    }
};
