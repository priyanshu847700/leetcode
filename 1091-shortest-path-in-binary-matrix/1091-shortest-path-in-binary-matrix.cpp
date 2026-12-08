
class Solution {
public:      // dijkstra approach!!
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int row=grid.size();
        if(row == 0) return -1;
        int col=grid[0].size();

        if(row==0 || col ==0 || grid[0][0] == 1 || grid[row-1][col-1] == 1 ) return -1; 

        priority_queue< pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>> , greater<pair<int,pair<int,int>>> > pq;

        vector<vector<int>> ans(row , vector<int>(col,INT_MAX));
        ans[0][0]=1;

        pq.push({1,{0,0}});

        while(!pq.empty()){
            int dist = pq.top().first;

            pair<int,int> node = pq.top().second;

            int x = node.first;
            int y = node.second;

            pq.pop();

            if(dist > ans[x][y]) continue;

            if(x == row-1 && y == col-1){
                return ans[row-1][col-1];
            }
            //right
            if( (x>=0 && x<row) && (y+1>=0 && y+1<col) && grid[x][y+1] == 0 && dist+1 < ans[x][y+1] ){
                ans[x][y+1] = dist+1;       
                pq.push({dist+1,{x,y+1}});
            }
            //left 
            if( (x>=0 && x<row) && (y-1>=0 && y-1<col) && grid[x][y-1] == 0 && dist+1 < ans[x][y-1] ){
                ans[x][y-1] = dist+1;
                pq.push({dist+1,{x,y-1}});
            }
            //top  
            if( (x-1>=0 && x-1<row) && (y>=0 && y<col) && grid[x-1][y] == 0 && dist+1 < ans[x-1][y] ){
                ans[x-1][y] = dist+1;
                pq.push({dist+1,{x-1,y}});
            }
            //down 
            if( (x+1>=0 && x+1<row) && (y>=0 && y<col) && grid[x+1][y] == 0 && dist+1 < ans[x+1][y] ){
                ans[x+1][y] = dist+1; 
                pq.push({dist+1,{x+1,y}});
            }
            //left bottom diagonal
            if( (x+1>=0 && x+1<row) && (y-1>=0 && y-1<col) && grid[x+1][y-1] == 0 && dist+1 < ans[x+1][y-1] ){
                ans[x+1][y-1]= dist+1; 
                pq.push({dist+1,{x+1,y-1}});
            }
            //right bottom diagonal
            if( (x+1>=0 && x+1<row) && (y+1>=0 && y+1<col) && grid[x+1][y+1] == 0 && dist+1 < ans[x+1][y+1] ){
                ans[x+1][y+1]= dist+1; 
                pq.push({dist+1,{x+1,y+1}});
            }
            //left top diagonal
            if( (x-1>=0 && x-1<row) && (y-1>=0 && y-1<col) && grid[x-1][y-1] == 0 && dist+1 < ans[x-1][y-1] ){
                ans[x-1][y-1] = dist+1; 
                pq.push({dist+1,{x-1,y-1}});
            }
            //right top diagonal
            if( (x-1>=0 && x-1<row) && (y+1>=0 && y+1<col) && grid[x-1][y+1] == 0 && dist+1 < ans[x-1][y+1] ){
                ans[x-1][y+1] = dist+1; 
                pq.push({dist+1,{x-1,y+1}});
            }
        }

        return -1;
    }
};