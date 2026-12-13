class Solution {
public:
    int time;
    vector<int> dt,low;
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>> adj(n);
        for(int i=0;i<connections.size();i++){
            int u=connections[i][0];
            int v=connections[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        time=0;
        dt.resize(n,-1);
        low.resize(n);
        vector<vector<int>> bridges;
        for(int i=0;i<n;i++){
            if(dt[i]==-1){
                dfs(i,-1,adj,bridges);
            }
        }
        return bridges;
    }
    void dfs(int u,int parU , vector<vector<int>> &adj,vector<vector<int>> &bridges){
        dt[u]=low[u]=++time;
        for(int i=0;i<adj[u].size();i++){
            int neig=adj[u][i];
            if(dt[neig]==-1){
                dfs(neig,u,adj,bridges);
                low[u]=min(low[u],low[neig]);
                if(low[neig]>dt[u]){
                    bridges.push_back({u,neig});
                }
            }else if(neig!=parU){
                low[u]=min(low[u],dt[neig]);
            }
        }
    }
};