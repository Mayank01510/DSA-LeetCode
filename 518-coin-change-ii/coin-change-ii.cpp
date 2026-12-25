class Solution {
public:

    int ways(int amount, vector<int>& coins , int i ,int sum , vector<vector<int>>& dp){
        
        if(i == coins.size()){
            if(sum == amount) return 1;;
            return 0;
        }

        if(dp[i][sum] != -1)return dp[i][sum];

        int take = 0;
        if(sum+coins[i] <= amount)take = ways(amount , coins ,i , sum+coins[i] , dp);

        int nottake = ways(amount , coins , i+1 , sum , dp);

        return dp[i][sum] = take + nottake;
    }

    int change(int amount, vector<int>& coins) {
        int n = coins.size();

        vector<vector<int>>dp(n,vector<int>(amount+1,-1));

        return ways(amount , coins , 0 , 0 , dp);
    }
};