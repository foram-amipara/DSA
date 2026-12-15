class Solution {
public:
    int minimumTotal(vector<vector<int>>& tri) {
        vector<vector<int>> dp;
        for(int i=0;i<tri.size();i++){
            int m=tri[i].size();
            vector<int> curr;
            for(int j=0;j<m;j++){
                curr.push_back(0);
            }
            dp.push_back(curr);
        }
        dp[0][0]=tri[0][0];
        for(int i=1;i<dp.size();i++){
            int m=dp[i].size();
            for(int j=0;j<m;j++){
                if(j==0){
                    dp[i][j]=tri[i][j]+dp[i-1][j];
                }else if(j==m-1){
                    dp[i][j]=tri[i][j]+dp[i-1][j-1];
                }else{
                    dp[i][j]=tri[i][j]+min(dp[i-1][j-1],dp[i-1][j]);
                }
            }
        }
        int n=dp.size();
        int minSum=INT_MAX;
        for(int j=0;j<dp[n-1].size();j++){
            minSum=min(minSum,dp[n-1][j]);
        }
        return minSum;
    }
};