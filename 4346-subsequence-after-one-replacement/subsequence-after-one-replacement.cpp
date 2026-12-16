class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int dp0 = 0;
        int dp1 = -1;

        for(char c : t) {
            int next0 = dp0;
            int next1 = dp1;

            // Match without replacement
            if(dp0 < n && s[dp0] == c) {
                next0 = dp0 + 1;
            }

            // Match after replacement has been used
            if(dp1 >= 0 && dp1 < n && s[dp1] == c) {
                next1 = max(next1, dp1 + 1);
            }

            // Use replacement on the current character
            if(dp0 < n) {
                next1 = max(next1, dp0 + 1);
            }

            dp0 = next0;
            dp1 = next1;

            if(dp0 == n || dp1 == n)
                return true;
        }

        return false;
    }
};