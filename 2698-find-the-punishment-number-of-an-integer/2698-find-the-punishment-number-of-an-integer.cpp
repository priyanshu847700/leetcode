class Solution {
public:
    bool check(string s,int num,int idx,int currsum){
        if(idx == s.length()){
            return currsum == num;
        }

        if(currsum > num){
            return false;
        }

        int sum=0;
        for(int j=idx;j<s.length();j++){
            string sub = s.substr(idx,j-idx+1);
            int val = stoi(sub);

            if(check(s,num,j+1,currsum+val)){
                return true;
            }
        }
        return false;

    }
    int punishmentNumber(int n) {
        int result=0; 

        for(int num=1;num<=n;num++){
            int sqrt = num*num;

            string s = to_string(sqrt);

            if(check(s,num,0,0)){
                result+=sqrt;
            }
        }
        return result;
    }
};