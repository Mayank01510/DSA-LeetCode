class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        map<int,int>mpp;
        for(int i = 0;i<n;i++){
            mpp[nums[i]] = i;
        }
        for(int i = 0;i<m;i++){
            int j = operations[i][0];
            int x = mpp[j];
            nums[x] = operations[i][1];
            mpp[nums[x]] = x;
        }
        return nums;
    }
};