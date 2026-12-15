class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();
        vector<vector<int>> dp(m,vector<int>(n,0));
        for(int j=0;j<n;j++){
            dp[0][j]=mat[0][j];
        }
        for(int i=1;i<m;i++){
            for(int j=0;j<n;j++){
                if(j==0){
                    dp[i][j]=mat[i][j]+min(dp[i-1][j],dp[i-1][j+1]);
                }else if(j==n-1){
                    dp[i][j]=mat[i][j]+min(dp[i-1][j],dp[i-1][j-1]);
                }else{
                    dp[i][j]=mat[i][j]+min(dp[i-1][j],min(dp[i-1][j+1],dp[i-1][j-1]));
                }
            }
        }
        int minSum=INT_MAX;
        for(int j=0;j<n;j++){
            minSum=min(dp[m-1][j],minSum);
        }
        return minSum;


    }
};