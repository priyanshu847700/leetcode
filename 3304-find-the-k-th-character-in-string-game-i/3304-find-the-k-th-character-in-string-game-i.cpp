class Solution {
public:
    char kthCharacter(int k) {

        string s="a";

        while(s.size() <= k){
            int n=s.size();

            for(int i=0;i<n;i++){
                char ch = s[i];
                char next_ch = ch+1;
                s+=next_ch;   
            }
        }
        return s[k-1];
    }
};