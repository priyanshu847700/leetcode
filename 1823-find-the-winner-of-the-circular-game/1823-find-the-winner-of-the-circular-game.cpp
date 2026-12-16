class Solution {
public:
    int find_winneridx(int n, int k){
        if(n==1){
            return 0;
        }

        int idx = find_winneridx(n-1,k);
        idx = (idx + k) % n;

        return idx;
    }
    int findTheWinner(int n, int k) {

        int winner_idx= find_winneridx(n,k);

        return winner_idx+1;
    }
};