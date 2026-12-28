class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int n = s1.size();
        int m = s2.size();
        if (n + m != s3.size()) return false;
        vector<vector<bool>> dp(n+1, vector<bool>(m+1, false)); // +1 cuz empty is 0, and thus everyhting is pushed one offset over. where index of dp is not inex of string.
        dp[0][0] = true;
        for (int j = 1; j < m+1; j++) {
            dp[0][j] = s2[j-1] == s3[j-1] && dp[0][j-1];
        }
        for (int i = 1; i < n+1; i++) {
            dp[i][0] = s1[i-1] == s3[i-1] && dp[i-1][0];
        }
        for (int i = 1; i < n+1; i++) {
            for (int j = 1; j < m+1; j++) {
                char char1 = s1[i-1];
                char char2 = s2[j-1];
                char char3 = s3[i+j-1];
                dp[i][j] = (char1 == char3 && dp[i-1][j]) || (char2 == char3 && dp[i][j-1]);

            }
        }
        return dp[n][m];
    }
};
