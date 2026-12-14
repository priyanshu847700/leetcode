class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        int n = grid.size();
        int m = grid[0].size();

        deque<pair<int, pair<int,int>>> dq;

        vector<vector<int>> dist(n,vector<int>(m,INT_MAX));
        
        dist[0][0] = grid[0][0];
        dq.push_front({dist[0][0],{0,0}});

        while(!dq.empty()){
            auto el = dq.front();

            int d = el.first;
            pair<int,int> p = el.second;

            int row = p.first;
            int col = p.second;

            dq.pop_front();

            if(d > dist[row][col]){
                continue;
            }

            // top
            if( (row-1>=0 && row-1<n) && (col>=0 && col<m) ){

                int newdist = d + grid[row-1][col];

                if(newdist < dist[row-1][col]){
                    dist[row-1][col] = newdist;

                    if(grid[row-1][col] == 1){
                        dq.push_back({newdist,{row-1,col}});
                    }
                    else{
                        dq.push_front({newdist,{row-1,col}});
                    }

                } 
            }

            // bottom
            if( (row+1>=0 && row+1<n) && (col>=0 && col<m) ){
                int newdist = d + grid[row+1][col];

                if(newdist < dist[row+1][col]){
                    dist[row+1][col] = newdist;

                    if(grid[row+1][col] == 1){
                        dq.push_back({newdist,{row+1,col}});
                    }
                    else{
                        dq.push_front({newdist,{row+1,col}});
                    }

                } 
            }

            // left 
            if( (row>=0 && row<n) && (col-1>=0 && col-1<m) ){
                int newdist = d + grid[row][col-1];

                if(newdist < dist[row][col-1]){
                    dist[row][col-1] = newdist;

                    if(grid[row][col-1] == 1){
                        dq.push_back({newdist,{row,col-1}}); 
                    }
                    else{
                        dq.push_front({newdist,{row,col-1}});
                    }

                } 
            }

            // right 
            if( (row>=0 && row<n) && (col+1>=0 && col+1<m) ){
                int newdist = d + grid[row][col+1];

                if(newdist < dist[row][col+1]){
                    dist[row][col+1] = newdist;

                    if(grid[row][col+1] == 1){
                        dq.push_back({newdist,{row,col+1}});
                    }
                    else{
                        dq.push_front({newdist,{row,col+1}});
                    }

                }
            }
        }

        if(health - dist[n-1][m-1] > 0){
            return true;
        }
        
        return false;
    }
};