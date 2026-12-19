class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int sum=0;;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        if(sum%2==1){
            return false;
        }else{
            int half=sum/2;
            vector<vector<int>> dp(n+1,vector<int>(half+1,false));
            for(int i=0;i<n+1;i++){
                dp[i][0]=true;
            }

            for(int i=1;i<n+1;i++){
                for(int j=1;j<half+1;j++){
                    if(j>=nums[i-1]){
                        dp[i][j]=(dp[i-1][j-nums[i-1]])||(dp[i-1][j]);
                    }else{
                        dp[i][j]=dp[i-1][j];
                    }
                }
            }
            return dp[n][half];
        }
    }
};