class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        unordered_map<int , vector<pair<int,int>>> adj;
        for(auto vec : times){

            int u=vec[0];
            int v=vec[1];
            int w=vec[2];

            adj[u].push_back({v,w});
        }

        priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>> pq;

        vector<int> min_dist(n+1,INT_MAX);
        min_dist[k]=0;

        pq.push({0,k});

        while(!pq.empty()){
            int dist=pq.top().first;
            int node=pq.top().second;

            pq.pop();

            if(dist > min_dist[node]) continue;

            for(auto v : adj[node]){
                int new_node=v.first;
                int wt=v.second;
                
                if(dist + wt < min_dist[new_node] ){
                    min_dist[new_node] = dist + wt;
                    pq.push({dist + wt,new_node});
                }
            }
        }

        int ans=INT_MIN;

        for(int i=1;i<=n;i++){
            ans = max(ans,min_dist[i]);
        }

        return ans == INT_MAX ? -1 : ans;
    }
};