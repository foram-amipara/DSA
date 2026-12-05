class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        const int MOD = 1e9+7;
        vector<vector<pair<int,int>>> adj(n);
        for(int i=0;i<roads.size();i++){
            int u=roads[i][0];
            int v=roads[i][1];
            int time= roads[i][2];
            adj[u].push_back({v,time});
            adj[v].push_back({u,time});

        }

        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
        vector<long long> dist(n,LLONG_MAX);
        vector<long long> ways(n,0);

        pq.push({0,0});
        dist[0]=0;
        ways[0]=1;
        
        while(!pq.empty()){
            long long currTime = pq.top().first;
            int u=pq.top().second;
            pq.pop();

            if(currTime>dist[u]){
                continue;
            }
            for(int i=0;i<adj[u].size();i++){
                int v=adj[u][i].first;
                long long vTime=adj[u][i].second;
                if(currTime + vTime < dist[v]){
                    dist[v]=currTime+vTime;
                    ways[v]=ways[u];
                    pq.push({dist[v],v});
                }else if(currTime + vTime == dist[v]){
                    ways[v]=(ways[v]+ways[u]) %MOD;
                }
            }
        }
        return ways[n-1];
    }
};


