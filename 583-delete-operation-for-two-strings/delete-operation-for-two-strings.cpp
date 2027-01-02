class Solution {
public:

    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.length();
        int m = text2.length();

        vector<int>prev(m+1,0);
        vector<int>curr(m+1,0);

        for(int i = 1;i<=n;i++){
            for(int j = 1;j<=m;j++){
                int match = 0;
                int notmatch = 0;
                if(text1[i-1] == text2[j-1])match = 1 + prev[j-1];

                else notmatch = max(prev[j], curr[j-1]);

                curr[j] = max(match , notmatch);
            }
            prev = curr;
        }
          return prev[m];
    }

    int minDistance(string word1, string word2) {
        int n = word1.length();
        int m = word2.length();

        int lcs = longestCommonSubsequence(word1 , word2);

        int ans = abs(n-lcs) + abs(m-lcs);

        return ans;
    }
};