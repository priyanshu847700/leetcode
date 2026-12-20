class Solution {
public:
    void solve(int i,int n,vector<int> &res){
        if(i>n){
            return;
        }

        res.push_back(i);

        for(int append=0;append<=9;append++){
            int new_num = (i*10) + append;

            if(new_num > n){
                return;
            }
            solve(new_num,n,res);
        }
    }

    vector<int> lexicalOrder(int n) {
        vector<int> res;

        for(int i=1;i<=9;i++){
            solve(i,n,res);
        }

        return res;
    }
};