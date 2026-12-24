class Solution {
public:
    char findKthBit(int n, int k) {
        
        string s="0";

        for(int i=1;i<n;i++){

            string prev=s;
            string append="";
            reverse(prev.begin(),prev.end());

            for(int j=0;j<prev.size();j++){
                if(prev[j] == '1'){
                    append+='0';
                }
                else{
                    append+='1';
                }
            }
            s+='1';
            s+=append;
        }

        return s[k-1];
    }
};