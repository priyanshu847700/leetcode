class Solution {
public:
    char kthCharacter(long long k, vector<int>& operations) {

        if(k == 1){
            return 'a';
        }

        long long len = 1;
        long long newk = -1;
        int operation_type = -1;

        for(int i=0;i<operations.size();i++){
            len *= 2;
            if(len >= k){
                newk = k - (len/2);
                operation_type=operations[i];
                break;
            }
        }

        char ch = kthCharacter(newk,operations);

        if(operation_type == 0){
            return ch;
        }
        return ch == 'z' ? 'a' : ch+1;
    }
};