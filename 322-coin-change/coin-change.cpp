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

        int ans = change(coins ,amount , n-1 , dp);
        if(ans >= 1e9)return -1;

        return ans;
    }
};