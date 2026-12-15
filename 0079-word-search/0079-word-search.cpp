class Solution {
public: 
    bool find(int i,int j,vector<vector<char>>& board,string &word ,int idx){
        int n=board.size();
        int m=board[0].size();

        if(idx == word.length()){
            return true;
        }

        if(i < 0 || j < 0 || i>=n || j>=m || board[i][j] == '$'){
            return false;
        }

        if(board[i][j] != word[idx]){
            return false;
        }

        char temp=board[i][j];
        board[i][j]='$';

        // top
        bool top = find(i-1,j,board,word,idx+1);

        // bottom
        bool bottom = find(i+1,j,board,word,idx+1);

        // left 
        bool left = find(i,j-1,board,word,idx+1);

        // right
        bool right = find(i,j+1,board,word,idx+1);

        board[i][j]=temp;

        return top || bottom || right || left;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size();
        int m=board[0].size();

        vector<vector<bool>> visited(n,vector<bool>(m,false));

        for(int i=0 ;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j] == word[0] && find(i,j,board,word,0) ){
                    return true;
                }
            }
        }

        return false;
    }
};