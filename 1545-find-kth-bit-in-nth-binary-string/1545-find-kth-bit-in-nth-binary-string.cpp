class Solution {
public:
    char findKthBit(int n, int k) {
        if(k == 1){
            return '0';
        }

        int len = (1 << n)-1;
        int mid=ceil(len/2.0);

        if(k == mid){
            return '1';
        }
        if(k < mid){
            return findKthBit(n-1,k);
        }
        else{
            char ch = findKthBit(n-1,len-(k-1));
            return ch == '0' ? '1' : '0'; 
        }
    }
};