class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& edges) {
        if (edges.size() < n - 1) return -1; 

        vector<bool> vis(n, false);
        vector<vector<int>> adj(n); 
        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        int components = 0;
        for (int i = 0; i < vis.size(); i++) {
            if (!vis[i]) {
                components++;      
                dfs(vis, i, adj);   
            }
        }

        return components - 1; 
    }

    void dfs(vector<bool> &vis, int src, vector<vector<int>> &adj) {
        vis[src] = true;
        vector<int> neig = adj[src];
        for (int i = 0; i < neig.size(); i++) {
            if (!vis[neig[i]]) {
                dfs(vis, neig[i], adj);
            }
        }
    }
};