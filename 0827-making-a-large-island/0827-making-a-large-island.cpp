class Solution {
public:
class dsu{
        public:
        vector<int> par;
        vector<int> rank;
        dsu(int n){
            par.resize(n);
            rank.resize(n,0);
            for(int i=0;i<n;i++){
                par[i]=i;
            }
        }
        int find(int x){
            if(par[x]==x){
                return x;
            }
            return par[x]=find(par[x]);
        }
        void unionByRank(int a,int b){
            int parA=find(a);
            int parB=find(b);
            if(rank[parA]==rank[parB]){
                par[parB]=parA;
                rank[parA]++;
            }else if(rank[parA]>rank[parB]){
                par[parB]=parA;
            }else{
                par[parA]=parB;
            }
        }
};
        
    int largestIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        dsu d(m * n);
        int row[4]={-1,1,0,0};
        int col[4]={0,0,-1,1};
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    int idx=i*n+j;
                    for(int k=0;k<4;k++){
                        int nr=i+row[k];
                        int nc=j+col[k];
                        if(nr>=0 && nc>=0 && nr<m && nc<n && grid[nr][nc]==1){
                            d.unionByRank(idx, nr*n + nc);
                        }
                    }
                }
            }
        }

        vector<int> area(m*n,0);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    area[d.find(i*n+j)]++;
                }
            }
        }
        

        int ans=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    int parents[4];
                    int count=0;
                    int currAns=1;

                    for(int k=0;k<4;k++){
                        int nr=i+row[k];
                        int nc=j+col[k];
                        if(nr>=0 && nc>=0 && nr<m && nc<n && grid[nr][nc]==1){
                            int root=d.find(nr*n+nc);
                            int seen=false;
                            for(int idx=0;idx<count;idx++){
                                if(parents[idx]==root){
                                    seen=true;
                                    break;
                                }
                            }
                            if(!seen){
                                parents[count]=root;
                                count++;
                                currAns+=area[root];
                            }
                        }

                    }
                    ans=max(ans,currAns);
                }
            }
        
        }
        return ans == 0 ? m*n : ans;
    }
};