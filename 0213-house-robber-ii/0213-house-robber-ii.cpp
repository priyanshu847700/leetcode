class Solution {
public:
    int dp[101];
    int solve(int idx,vector<int>& nums,int n){
        if(idx > n){
            return 0;
        }
        if(dp[idx] != -1){
            return dp[idx];
        }

        int steal = nums[idx] + solve(idx+2,nums,n);
        int skip = solve(idx+1,nums,n);

        return dp[idx]=max(steal,skip);
        
    }
    int rob(vector<int>& nums){
        int n=nums.size();

        if( n == 1 ){
            return nums[0]; 
        }

        int idx=0;
        memset(dp,-1,sizeof(dp));

        int steal = solve(idx,nums,n-2);

        memset(dp,-1,sizeof(dp));
        int skip = solve(idx+1,nums,n-1);

        return max(steal,skip);
    }
};