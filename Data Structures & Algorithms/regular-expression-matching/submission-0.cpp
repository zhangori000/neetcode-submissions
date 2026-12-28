class Solution {
public:
    bool isMatch(string s, string p) {
        int n = s.size();
        int m = p.size();
        vector<vector<bool>> dp(n+1, vector<bool>(m+1, false));
        dp[0][0] = true;
        // what other base cases? well if s="" and p=".*" then it is true
        if (p.size() >= 2) {
            dp[0][2] = true;
        }
        for (int i = 3; i < dp[0].size(); i++) {
            if (p[i-1] == '*') dp[0][i] = dp[0][i-2];
        }

        // if s="longstring" and p="" then it for sure is false so no changes
        for (int i = 1; i < dp.size(); i++) {
            for (int j = 1; j < dp[0].size(); j++) {
                if (s[i-1] == p[j-1] || p[j-1] == '.') {
                    dp[i][j] = dp[i-1][j-1];
                } else if (p[j-1] == '*') {
                    dp[i][j] = dp[i][j-2];

                    if (p[j-2] == '.' || p[j-2] == s[i-1]) {
                        dp[i][j] = dp[i][j] || dp[i-1][j];
                    }
                }
            }
        }
        return dp[n][m];
    }
};
