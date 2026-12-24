class Solution {
public:
    int dp[401];
    int solve(int idx,vector<int>& nums){
        if(idx >= nums.size()){
            return 0;
        }
        if(dp[idx] != -1){
            return dp[idx];
        }

        int steal = nums[idx] + solve(idx+2,nums);
        int skip = solve(idx+1,nums);

        return dp[idx]=max(steal,skip);
        
    }
    int rob(vector<int>& nums) {
        memset(dp,-1,sizeof(dp));
        int idx=0; 
        return solve(idx,nums);
    }
};