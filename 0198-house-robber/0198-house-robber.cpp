class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();

        if(n == 1){
            return nums[0];
        }

        vector<int> dp(401,-1);
        dp[0]=0;
        dp[1]=nums[0];

        for(int i=2;i<=n;i++){
            int include = nums[i-1]+dp[i-2];
            int skip = dp[i-1];

            dp[i] = max(include,skip);
        }
        return dp[n];
    }
};