class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {

        priority_queue< pair<int,pair<int,int>> , vector<pair<int,pair<int,int>>> , greater<pair<int,pair<int,int>>> > pq;

        int row=heights.size();
        int col=heights[0].size();

        vector<vector<int>> ans(row,vector<int>(col,INT_MAX));
        ans[0][0]=0;

        pq.push({0,{0,0}});

        while(!pq.empty()){
            int dist=pq.top().first;
            pair<int,int> node=pq.top().second;

            int x=node.first;
            int y=node.second;

            pq.pop();

            if(dist > ans[x][y]) continue;

            if(x == row-1 && y == col-1){
                return ans[row-1][col-1];
            }

            //right
            if( (x<row && x>=0) && (y+1<col && y+1>=0) ){
                int new_dist=max(dist, abs(heights[x][y] - heights[x][y+1]) );

                if(new_dist < ans[x][y+1]){
                    ans[x][y+1]=new_dist;
                    pq.push({new_dist,{x,y+1}});
                }
            }
            //left
            if( (x<row && x>=0) && (y-1<col && y-1>=0) ){
                int new_dist=max(dist, abs(heights[x][y] - heights[x][y-1]) );

                if(new_dist < ans[x][y-1]){
                    ans[x][y-1]=new_dist;
                    pq.push({new_dist,{x,y-1}});
                }

            }

            //top
            if( (x-1<row && x-1>=0) && (y<col && y>=0) ){
                int new_dist=max(dist, abs(heights[x][y] - heights[x-1][y]) );

                if(new_dist < ans[x-1][y]){
                    ans[x-1][y]=new_dist;
                    pq.push({new_dist,{x-1,y}});
                }                
            }

            //bottom
            if( (x+1<row && x+1>=0) && (y<col && y>=0) ){
                int new_dist=max(dist, abs(heights[x][y] - heights[x+1][y]) );

                if(new_dist < ans[x+1][y]){
                    ans[x+1][y]=new_dist;
                    pq.push({new_dist,{x+1,y}});
                }
            }

        }

        return -1; 
    }
};