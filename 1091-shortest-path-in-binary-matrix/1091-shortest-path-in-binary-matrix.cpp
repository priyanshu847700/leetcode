class Solution {
public:        // BFS approach
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int row=grid.size();

        if(row == 0) return -1;

        int col=grid[0].size();

        if(row == 0 || col == 0 || grid[0][0] == 1 || grid[row-1][col-1] == 1){
            return -1;
        }

        queue<pair<int,int>> q;
        q.push({0,0});
        grid[0][0]=1;

        int count=0;

        while(!q.empty()){
            int n=q.size();

            while(n--){
                auto curr = q.front();
                q.pop();

                int x = curr.first;
                int y = curr.second;

                if(x == row-1 && y == col-1){
                    return count+1;
                }

                //right
                if( (x>=0 && x<row) && (y+1>=0 && y+1<col) && grid[x][y+1] == 0 ){
                    q.push({x,y+1});
                    grid[x][y+1]=1;       
                }
                //left 
                if( (x>=0 && x<row) && (y-1>=0 && y-1<col) && grid[x][y-1] == 0 ){
                    q.push({x,y-1});
                    grid[x][y-1]=1;
                }
                //top  
                if( (x-1>=0 && x-1<row) && (y>=0 && y<col) && grid[x-1][y] == 0 ){
                    q.push({x-1,y});
                    grid[x-1][y]=1;
                }
                //down 
                if( (x+1>=0 && x+1<row) && (y>=0 && y<col) && grid[x+1][y] == 0 ){
                    q.push({x+1,y});
                    grid[x+1][y]=1; 
                }
                //left bottom diagonal
                if( (x+1>=0 && x+1<row) && (y-1>=0 && y-1<col) && grid[x+1][y-1] == 0 ){
                    q.push({x+1,y-1});
                    grid[x+1][y-1]=1; 
                }
                //right bottom diagonal
                if( (x+1>=0 && x+1<row) && (y+1>=0 && y+1<col) && grid[x+1][y+1] == 0 ){
                    q.push({x+1,y+1});
                    grid[x+1][y+1]=1; 
                }
                //left top diagonal
                if( (x-1>=0 && x-1<row) && (y-1>=0 && y-1<col) && grid[x-1][y-1] == 0 ){
                    q.push({x-1,y-1});
                    grid[x-1][y-1]=1; 
                }
                //right top diagonal
                if( (x-1>=0 && x-1<row) && (y+1>=0 && y+1<col) && grid[x-1][y+1] == 0 ){
                    q.push({x-1,y+1});
                    grid[x-1][y+1]=1; 
                }
            }
            count++;
        }
        return -1;
    }
};
