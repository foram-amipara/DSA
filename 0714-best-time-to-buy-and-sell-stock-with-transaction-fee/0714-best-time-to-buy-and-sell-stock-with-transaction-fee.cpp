class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n=prices.size();
        vector<vector<int>> dp(n+1,vector<int>(2,0));
        for(int i=n-1;i>=0;i--){
            int buy= -prices[i] + dp[i+1][0];
            int notBuy= dp[i+1][1];
            dp[i][1]=max(buy,notBuy);
            int sell=prices[i] +dp[i+1][1]-fee;
            int notSell=dp[i+1][0];
            dp[i][0]=max(sell,notSell);
        }
        return dp[0][1];
    }
};