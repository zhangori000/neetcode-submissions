class Solution {
public:
    int numDecodings(string s) {
        int numways1 = 1; // take 1 digit and get next
        int numways2 = 0; // take 2 digit and get next
        int n = s.size();
        for(int i = n-1; i >= 0; i--) {
            int new_ways = 0;
            if (s[i] > '0') new_ways += numways1;
            if (i+2 <= n) {
                if (s[i] == '1') {
                    new_ways += numways2;
                } else if (s[i] == '2' && s[i+1] <= '6') {
                    new_ways += numways2;
                }
                
            } 
            // since we are going backwards, in the NEXT iteration, i+1 is THIS, and i+2 is THIS i+1
            numways2 = numways1;
            numways1 = new_ways;
        }
        return numways1;
    }
};
