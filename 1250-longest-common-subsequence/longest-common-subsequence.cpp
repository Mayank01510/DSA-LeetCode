class Solution {
public:

    int lcs(string text1, string text2 ,int i , int j , vector<vector<int>>& dp){
        if(i==0 || j==0)return 0;

        if(dp[i][j] != -1) return dp[i][j];

        int match = 0;
        int notmatch = 0;
        if(text1[i-1] == text2[j-1])match = 1 + lcs(text1 , text2 , i-1 , j-1 , dp);

        else notmatch = max(lcs(text1 , text2 , i-1 ,j , dp) , lcs(text1 , text2 , i , j-1 , dp));

        return dp[i][j] = max(match , notmatch);
    }

    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.length();
        int m = text2.length();

        vector<vector<int>>dp(n+1,(vector<int>(m+1,0)));

        for(int i = 0;i<n;i++){
            dp[i][0] = 0;
        }
        for(int j = 0;j<m;j++){
            dp[0][j] = 0;
        }

        for(int i = 1;i<=n;i++){
            for(int j = 1;j<=m;j++){
                int match = 0;
                int notmatch = 0;
                if(text1[i-1] == text2[j-1])match = 1 + dp[i-1][j-1];

                else notmatch = max(dp[i-1][j], dp[i][j-1]);

                dp[i][j] = max(match , notmatch);
            }
        }
          
          return dp[n][m];
    }
};