class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();

        // 1. create adj
        unordered_map<int,vector<int>> adj;

        //2. create in_degree & out_degree 
        unordered_map<int,int> indegree;
        unordered_map<int,int> outdegree;

        for(auto vec : pairs){
            int u=vec[0];
            int v=vec[1];

            adj[u].push_back(v);
            outdegree[u]++;   //by default 0 ki outdegree 0 ho jayegi 
            indegree[v]++;

        }

        // 3. starting node
        int st_node = pairs[0][0];

        for(auto i : adj){
            int node =i.first;
            if(outdegree[node] - indegree[node] == 1){
                st_node=node;
                break;
            }
        }

        vector<int> path;

        stack<int> st;
        st.push(st_node);

        while(!st.empty()){
            int curr=st.top();

            if(!adj[curr].empty()){
                int neighbour = adj[curr].back();
                adj[curr].pop_back();
                st.push(neighbour);
            }

            else{
                path.push_back(curr);
                st.pop();
            }

        }

        reverse(path.begin(),path.end());

        vector<vector<int>> Eulerpath;

        for(int i=0;i<path.size()-1;i++){
            Eulerpath.push_back({path[i],path[i+1]});
        }

        return Eulerpath;
    }
};