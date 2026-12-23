class Solution {
public:
    int count(long curr ,long next ,int n){
        int no_to_skip=0;
        while(curr <= n){
            no_to_skip += (next-curr);
            
            curr *= 10;
            next *= 10;

            next=min(next,(long)n+1);
        }
        return no_to_skip;
    }

    int findKthNumber(int n, int k) {
        int curr=1;
        k-=1;

        while(k>0){
            int count_no_to_skip = count(curr,curr+1,n);

            if(count_no_to_skip <= k){
                curr++;
                k -= count_no_to_skip;
            }
            else{      // n small hai same tree ke depth meh jao
                curr *= 10;
                k -= 1;
            }
        }
        return curr;
    }
};