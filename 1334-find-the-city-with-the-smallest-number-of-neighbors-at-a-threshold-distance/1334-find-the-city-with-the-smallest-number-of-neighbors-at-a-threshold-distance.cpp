class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int th) {
        vector<vector<pair<int,int>>> adj(n);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            int wt= edges[i][2];
            adj[u].push_back({v,wt});
            adj[v].push_back({u,wt});

        }
        int best=-1;
        int minReach=n;

        for(int i=0;i<n;i++){
            vector<int> dist(n,INT_MAX);
            priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

            dist[i] = 0;
            pq.push({0, i});
            while (!pq.empty()) {
                int currDist = pq.top().first;
                int u = pq.top().second;
                pq.pop();
                if (currDist>dist[u]) continue;
                for (int j = 0; j < adj[u].size(); j++) {
                    int v = adj[u][j].first;
                    int weight = adj[u][j].second;

                    if (currDist + weight < dist[v]) {
                        dist[v] = currDist + weight;
                        pq.push({dist[v], v});
                    }
                }
            }

            int count=0;
            for(int j=0;j<n;j++){
                if(i!=j && dist[j]<=th){
                    count++;
                }
            }

            if(count<=minReach){
                minReach=count;
                best=i;
            }
        }
    return best;
    }
};