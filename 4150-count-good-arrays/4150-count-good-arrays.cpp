class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int n=nums.size();
        int mod=1000000007;
        vector<vector<int>> dp(n,vector<int>(101,0));
        if(nums.size()==1){
            return nums[0];
        }
        for(int j=1;j<=nums[0];j++){
            dp[0][j]=1;
        }
        
        for(int i=1;i<n;i++){
            for(int j=1;j<=nums[i];j++){
                if(j==1){
                    dp[i][j]=(dp[i-1][j]+dp[i-1][j+1])%mod;
                }
                else if(j==100){
                    dp[i][j]=(dp[i-1][j-1]+dp[i-1][j])%mod;
                }
                else{
                    dp[i][j]=((dp[i-1][j-1]+dp[i-1][j])%mod+dp[i-1][j+1])%mod;
                }
            }
        }
        int ans=0;
        for(int j=1;j<=nums[n-1];j++){
            ans=(ans+dp[n-1][j])%mod;
        }
        return ans;

    }
};