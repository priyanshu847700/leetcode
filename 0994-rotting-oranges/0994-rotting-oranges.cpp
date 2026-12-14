class Solution {
public:

    int bfs(queue<pair<int,int>> &q,vector<vector<bool>> &visited,vector<vector<int>>& grid,int n ,int m,int &fresh){

        int time = 0;

        while(!q.empty()){
            int num = q.size();

            while(num--){
                auto el = q.front();
                int row = el.first;
                int col = el.second;

                q.pop();

                //top
                if( (row-1 >= 0 && row-1 < n) && (col >= 0 && col < m) && grid[row-1][col] == 1 && visited[row-1][col] == false){  
                    q.push({row-1,col});
                    visited[row-1][col] = true;
                    fresh--;
                }
                //down
                if( (row+1 >= 0 && row+1 < n) && (col >= 0 && col < m) && grid[row+1][col] == 1 && visited[row+1][col] == false){  
                    q.push({row+1,col});
                    visited[row+1][col] = true;
                    fresh--;
                }

                //right
                if( (row >= 0 && row < n) && (col+1 >= 0 && col+1 < m) && grid[row][col+1] == 1 && visited[row][col+1] == false){ 
                    q.push({row,col+1});
                    visited[row][col+1] = true;
                    fresh--;

                }

                //left
                if( (row >= 0 && row < n) && (col-1 >= 0 && col-1 < m) && grid[row][col-1] == 1 && visited[row][col-1] == false){  
                    q.push({row,col-1});
                    visited[row][col-1] = true;
                    fresh--;
                }
            }
            time++;
        }

        return time-1;
    }

    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<bool>> visited(n,vector<bool>(m,false));

        queue<pair<int,int>> q;
        int fresh=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] == 2){
                    q.push({i,j});
                    visited[i][j]=true;
                }
                if(grid[i][j] == 1){
                    fresh++;
                }
            }
        }  

        if(fresh == 0) {
            return 0;
        }  

        int ans = bfs(q,visited,grid,n,m,fresh);

        if(fresh > 0) {
            return -1;
        }

        return ans;
    }
};