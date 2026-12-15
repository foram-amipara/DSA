class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();
        vector<vector<int>> dp(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            if(mat[i][0]==1){
                break;
            }
            dp[i][0]=1;
            
        }
        for(int j=0;j<n;j++){
            if(mat[0][j]==1){
                break;
            }
            dp[0][j]=1;
        }
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(mat[i][j]==1){
                    dp[i][j]=0;
                }else{
                    dp[i][j]=dp[i][j-1]+dp[i-1][j];
                }
                
            }
        }
        return dp[m-1][n-1];
    }
};