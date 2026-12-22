
class Solution {
public:
    bool canPartition(vector<int>& nums) {

        int n = nums.size();
        int sum = 0;

        for(auto it : nums) {
            sum += it;
        }

        if(sum % 2 != 0) return false;

        int target = sum / 2;

        vector<bool>prev(target+1,0);
        vector<bool>curr(target+1,0);

        prev[0] = curr[0] = 1;
        if(nums[0] <= target)prev[nums[0]] = 1;
        
        for(int i = 1;i<n;i++){
            for(int t = 1;t<=target;t++){
                bool nottake = prev[t];

                bool take = false;
                if(nums[i] <= t){
                    take = prev[t-nums[i]];
                }
                curr[t] = take || nottake;
            }
            prev = curr;
        }
        return prev[target];
    }
};
