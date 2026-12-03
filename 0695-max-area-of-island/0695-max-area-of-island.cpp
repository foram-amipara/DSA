class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int area=0;
        int currArea=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    dfs(grid,i,j,m,n,currArea);
                    area=max(area,currArea);
                    currArea=0;
                }
            }
        }
        return area;
    }
    void dfs(vector<vector<int>>& grid,int i,int j,int m,int n,int &currArea){
        if(i<0 || j<0 || i>=m || j>=n || grid[i][j]==0){
            return;
        }
        currArea++;
        grid[i][j]=0;

        dfs(grid,i-1,j, m, n,currArea);
        dfs(grid,i+1,j, m, n,currArea);
        dfs(grid,i,j-1, m, n,currArea);
        dfs(grid,i,j+1, m, n,currArea);
    }
};