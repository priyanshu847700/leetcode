class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {

        int n=points.size();
        vector<vector<pair<int,int>>> adj(n);

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){

                int x1 = points[i][0];
                int y1 = points[i][1];

                int x2 = points[j][0];
                int y2 = points[j][1];

                int dist = abs(x1 - x2) + abs(y1 - y2);

                adj[i].push_back({dist,j});
                adj[j].push_back({dist,i});
            }
        }

        int ans=0;

        vector<bool> visited_inMST(adj.size(),false);

        priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>> > pq;
        pq.push({0,0});       // (dist,dest_node);

        while(!pq.empty()){
            pair<int,int> vec=pq.top();

            int wt=vec.first;
            int v=vec.second;

            pq.pop();

            if(visited_inMST[v]) continue;

            ans+=wt;
            visited_inMST[v]=true;

            for(auto it : adj[v]){

                int wt=it.first;
                int v=it.second;

                if(!visited_inMST[v] ){
                    pq.push({wt,v});
                }

            }
        }
        return ans;
    }
};