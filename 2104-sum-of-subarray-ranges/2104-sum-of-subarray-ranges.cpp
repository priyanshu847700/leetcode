 class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {

        long long ans=0;

        for(int i=0;i<nums.size();i++){

            int max_el=INT_MIN;
            int min_el=INT_MAX;

            for(int j=i;j<nums.size();j++){
                max_el=max(max_el,nums[j]);
                min_el=min(min_el,nums[j]);

                ans += 1LL * (max_el-min_el);
            }
            
        }
        return ans;
    }
};