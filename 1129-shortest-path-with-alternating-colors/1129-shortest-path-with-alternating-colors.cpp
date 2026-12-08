class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& red, vector<vector<int>>& blue) {
        vector<pair<int, int>> dist(n, {INT_MAX, INT_MAX});
        vector<int> ans(n,INT_MAX);
        vector<vector<pair<int,int>>> adj(n);
        for(int i=0;i<red.size();i++){
            int u=red[i][0];
            int v=red[i][1];
            adj[u].push_back({v,0});
        }
        for(int i=0;i<blue.size();i++){
            int u=blue[i][0];
            int v=blue[i][1]; 
            adj[u].push_back({v,1});
        }

        queue<pair<int, int>> q;
        dist[0].first = 0;
        dist[0].second = 0;
        ans[0] = 0;
        q.push({0,0});//u, prevCol
        q.push({0,1});//u, prevCol

        while(!q.empty()){
            int u=q.front().first;
            int prevCol=q.front().second;
            q.pop();
            
            int distU;
            if (prevCol == 0) {
                distU = dist[u].first;
            } else {
                distU = dist[u].second;
            }

            for(auto& neig:adj[u]){
                int v=neig.first;
                int color=neig.second;

                //relaxation
                if(color != prevCol){
                    if(color == 0 && (distU + 1) < dist[v].first){
                        dist[v].first = distU + 1;
                        ans[v] = min(ans[v], dist[v].first);
                        q.push({v, color});
                    }
                    else if(color == 1 && (distU + 1) < dist[v].second){
                        dist[v].second = distU + 1;
                        ans[v] = min(ans[v], dist[v].second);
                        q.push({v, color});
                    }
                }
            }
        }
        for(int i=0;i<n;i++){
            if(ans[i]==INT_MAX){
                ans[i]=-1;
            }
        }
        return ans;
 
    }
};