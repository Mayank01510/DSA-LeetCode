class Solution {
public:

    bool compare(string a , string b){
        int n = a.length();
        int m = b.length();

        if(n-m != 1)return false;

        int i = 0;
        int j = 0;

        while(i < n){
            if(a[i] == b[j]){
                i++;
                j++;
            }
            else i++;
        }
        if(i == n && j == m)return true;
        return false;
    }

    int longestStrChain(vector<string>& words) {
        int n = words.size();

        sort(words.begin(), words.end(), [](string a, string b) {
            return a.size() < b.size();
        });

        vector<int>dp(n+1 , 1);

        int maxi = 0;

        for(int i = 0;i<n;i++){
            for(int prev = i-1;prev>= 0;prev--){

                if(compare(words[i] , words[prev])){
                    dp[i] = max(dp[i] , 1+dp[prev]);
                }
            }
            maxi = max(maxi , dp[i]);
        }
        return maxi;
    }
};