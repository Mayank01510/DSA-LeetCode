class Solution {
public:

    int ways(vector<int>& nums, int target , int s , int i , int sum , vector<vector<int>>& dp){

        if(i < 0){
            if(sum == target)return 1;

            return 0;
        }

        if(dp[i][sum+s] != -1) return dp[i][sum+s];

        int add = ways(nums , target , s , i-1 , sum + nums[i] , dp);

        int sub = ways(nums , target , s , i-1 , sum - nums[i] , dp);

        return dp[i][sum+s] = add+sub;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        
        int sum = 0;
        for(int x : nums) sum += x;

        vector<vector<int>>dp(n ,vector<int>(2*sum+1 ,-1));

        return ways(nums , target , sum , n-1 , 0 , dp);
    }
};