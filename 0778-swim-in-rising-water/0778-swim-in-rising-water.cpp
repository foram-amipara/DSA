class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        priority_queue<pair<int, pair<int, int>>,vector<pair<int, pair<int, int>>>,greater<pair<int, pair<int, int>>>> pq;
        vector<vector<int>> dist(n,vector<int>(n,INT_MAX));
        dist[0][0]=grid[0][0];
        pq.push({grid[0][0],{0,0}});
        int row[4]={-1,1,0,0};
        int col[4]={0,0,-1,1};
        while(!pq.empty()){
            int currTime = pq.top().first;
            int r = pq.top().second.first;
            int c = pq.top().second.second;
            pq.pop();
            if (r == n - 1 && c == n - 1) {
                return currTime;
            }
            if (currTime > dist[r][c]) continue;
            for(int i=0;i<4;i++){
                int newR=r+row[i];
                int newC=c+col[i];
                if(newR>=0 && newC>=0 && newR<n && newC<n){
                    int newTime=max(currTime,grid[newR][newC]);
                    if(newTime<dist[newR][newC]){
                        dist[newR][newC]=newTime;
                        pq.push({newTime,{newR,newC}});
                    }
                }
            }
        }
        return -1;

    }
};