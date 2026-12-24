
class Solution {
public:
    vector<int> dp =vector<int>(46,-1);
    
    int climbStairs(int n) {

        if(n<0){
            return 0;
        }

        if(dp[n] != -1){
            return dp[n];
        }

        if(n==0){
            return 1;
        }

        int one_step = climbStairs(n-1);
        int two_step = climbStairs(n-2);

        return dp[n] = one_step + two_step;
    }
};