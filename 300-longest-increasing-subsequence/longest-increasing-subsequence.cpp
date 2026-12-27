class Solution {
public:

    int length(vector<int>& nums , int i ,int prev , vector<vector<int>>& dp){
        if(i == nums.size())return 0;

        if(dp[i][prev+1] != -1)return dp[i][prev+1];

        int take = 0;
        if(prev == -1 || nums[i] > nums[prev]) take = 1 + length(nums , i+1 , i , dp);

        int nottake = length(nums , i+1 , prev , dp);

        return dp[i][prev+1] = max(take , nottake );
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<int>back(n+1,0);
        vector<int>curr(n+1,0);

        for(int i = n-1;i>=0;i--){
            for(int prev = i-1;prev>=-1;prev--){
                int take = 0;
                if(prev == -1 || nums[i] > nums[prev]) take = 1 + back[i+1];

                int nottake = back[prev+1];

                curr[prev+1] = max(take , nottake );
            }
            back = curr;
        }

        return back[0];
    }
};