class Solution {
public:
    void bfs(queue<pair<int,int>> &q,vector<vector<bool>> &visited,vector<vector<int>> &heights,int n,int m){

        int level=1;

        while(!q.empty()){
            int num=q.size();

            while(num--){
                auto el = q.front();
                int row = el.first;
                int col = el.second;

                q.pop();

                //top
                if( (row-1>=0 && row-1<n) && (col>=0 && col<m) && !visited[row-1][col] ){
                    heights[row-1][col]=level;
                    q.push({row-1,col});
                    visited[row-1][col]=true;
                    
                }
                //bottom
                if( (row+1>=0 && row+1<n) && (col>=0 && col<m) && !visited[row+1][col] ){
                    heights[row+1][col]=level;
                    q.push({row+1,col});
                    visited[row+1][col]=true;
                }
                //right
                if( (row>=0 && row<n) && (col+1>=0 && col+1<m) && !visited[row][col+1] ){
                    heights[row][col+1]=level;
                    q.push({row,col+1});
                    visited[row][col+1]=true;
                }
                //left
                if( (row>=0 && row<n) && (col-1>=0 && col-1<m) && !visited[row][col-1] ){
                    heights[row][col-1]=level;
                    q.push({row,col-1});
                    visited[row][col-1]=true;
                }

            }
            level++;
        }

    }
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        
        int n=isWater.size();
        int m=isWater[0].size();

        vector<vector<int>> heights(n,vector<int>(m,-1));

        queue<pair<int,int>> q;
        vector<vector<bool>> visited(n,vector<bool>(m,false));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(isWater[i][j] == 1){
                    heights[i][j]=0;
                    q.push({i,j});
                    visited[i][j]=true;
                }
            }        
        }

        bfs(q,visited,heights,n,m);

        return heights;
    }
};