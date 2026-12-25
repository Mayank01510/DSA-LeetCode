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

        vector<vector<unsigned long long>>dp(n,vector<unsigned long long>(amount+1, 0));

        for(int a = 0;a<=amount;a++){
            if(a%coins[0] == 0)dp[0][a]++;
        }

        for(int i = 1;i<n;i++){
            for(int a = 0;a<=amount;a++){

                unsigned long long take = 0;
                if(coins[i] <= a)take = dp[i][a-coins[i]];

                unsigned long long nottake = dp[i-1][a];

                 dp[i][a] = take + nottake;
            }
        }

        return dp[n-1][amount];
    }
};