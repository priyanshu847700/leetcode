class Solution {
public:
    int findTheWinner(int n, int k) {

        vector<int> player;
        for(int i=1;i<=n;i++){
            player.push_back(i);
        }

        int count = 1;
        int i = 0;
        while(player.size() > 1){

            if(i == player.size()){
                i=0;
            }

            if(count == k){
                player.erase(player.begin()+i);
                count=1;
            }

            else{
                i++;
                count++;
            }
        }
        return player[0];
    }
};