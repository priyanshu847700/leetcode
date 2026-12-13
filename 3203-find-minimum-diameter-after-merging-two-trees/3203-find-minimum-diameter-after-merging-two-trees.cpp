class Solution {
public:

    unordered_map<int,vector<int>> build_adj(vector<vector<int>>& edges){
        unordered_map<int,vector<int>> adj;

        for(auto vec : edges){
            int u = vec[0];
            int v = vec[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        return adj;
    }

    int bfs(unordered_map<int,vector<int>> &adj,int node,int &farthestNode){
        queue<int> q;
        q.push(node);

        vector<bool> visited(adj.size(),false);
        visited[node]=true;

        int diameter = 0;
        while(!q.empty()){

            int n = q.size();
            while(n--){
                int el = q.front();
                farthestNode = el;

                q.pop();

                for(auto v : adj[el]){
                    if(!visited[v]){
                        q.push(v);
                        visited[v]=true;
                    }
                }
            }
            diameter++;
        }
        return diameter - 1;
    }

    int findDiameter(unordered_map<int,vector<int>> &adj){

        if(adj.empty()) {
            return 0;
        }

        // 1. bfs on random_node to get 1 end of diameter & stored it in farthestNode
        int farthestNode = -1;
        int d1 = bfs(adj,0,farthestNode);

        // 2. apply bfs on farthestNode
        int d2 = bfs(adj,farthestNode,farthestNode);

        return d2;
    }

    int minimumDiameterAfterMerge(vector<vector<int>>& edges1, vector<vector<int>>& edges2) {

        unordered_map<int,vector<int>> adj1 = build_adj(edges1);
        unordered_map<int,vector<int>> adj2 = build_adj(edges2);

        int d1 = findDiameter(adj1);
        int d2 = findDiameter(adj2);

        int combine = (d1+1)/2 + (d2+1)/2 + 1 ;

        return max({d1,d2,combine});
    }
};