class Solution {
public:

    int change(vector<int>& coins, int amount ,int i , vector<vector<int>>& dp){
        if(amount == 0)return 0;
        if(i == 0){
            if(amount % coins[i] == 0)return amount/coins[i];
            return 1e9;
        }

        if(dp[i][amount] != -1) return dp[i][amount];

        int pick = 1e9;
        if(amount - coins[i] >= 0)pick = 1 + change(coins , amount-coins[i] , i , dp);

        int notpick = change(coins , amount , i-1 , dp);

        return  dp[i][amount] = min(pick ,notpick);
    }

    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();

        vector<vector<int>>dp(n,vector<int>(amount+1,-1));

        for(int t = 0;t<=amount;t++){
            if(t%coins[0] == 0) dp[0][t] = t/coins[0];
            else dp[0][t] = 1e9;
        }

        for(int i = 1;i<n;i++){
            for(int a = 0;a<=amount;a++){

                int pick = 1e9;
                if(a - coins[i] >= 0)pick = 1 + dp[i][a-coins[i]] ;

                int notpick = dp[i-1][a] ;

                dp[i][a] = min(pick , notpick);
            }
        }

        int ans = dp[n-1][amount];
        if(ans >= 1e9)return -1;

        return ans;
    }
};