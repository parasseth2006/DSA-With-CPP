vector<int> dijkstra(vector<vector<vector<int>>> &adj, int src) {
    int n = adj.size();
    set<pair<int,int>>st;
    vector<int>dist(n, 1e9);
    st.insert({0,src});
    dist[src] = 0;
    while(!st.empty()){
        auto it = *(st.begin());
        int node = it.second;
        int dis = it.first;
        st.erase(it);
        
        for(auto it: adj[node]){
            int adjNode = it[0];
            int edgw = it[1];
            if(dis + edgw < dist[adjNode]){
                if(dist[adjNode] != 1e9){
                    st.erase({dist[adjNode], adjNode});
                }
                dist[adjNode] = dis + edgw;
                st.insert({dist[adjNode], adjNode});
            }
        }
    }
    return dist;
}