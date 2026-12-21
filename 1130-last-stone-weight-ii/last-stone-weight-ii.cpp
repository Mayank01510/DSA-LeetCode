class Solution {
public:

    int solve(vector<int>& stones , int i , int sum1 , int sum2,vector<vector<vector<int>>>dp){
        if(i == stones.size())return abs(sum1 - sum2);

        if(dp[i][sum1][sum2] != -1)return dp[i][sum1][sum2];

        int take = solve(stones , i+1 , sum1+stones[i] , sum2, dp);

        int nottake = solve(stones , i+1 , sum1 , sum2+stones[i], dp);

        return dp[i][sum1][sum2] = min(take , nottake);
    }

    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();

        int sum = 0;
        for(auto x : stones){
            sum += x;
        }

        vector<bool>prev(sum+1,0);
        vector<bool>curr(sum+1,0);

        prev[0] = curr[0] = true;
        prev[stones[0]] = true;

        for(int i = 1;i<n;i++){
            for(int target = 1;target<=sum/2;target++){
                bool nottake = prev[target];

                bool take = false;
                if(stones[i] <= target) take = prev[target-stones[i]];

                curr[target] = take || nottake;
            }
            prev = curr;
        }
        
        int mini = INT_MAX;
        for(int i = 0;i<=sum/2;i++){
            int s1 = i;
            int s2 = sum - i;
            if(prev[i]) mini = min(mini , sum - 2*i  ); 
        }
        return mini;
    }
};