class Solution {
public:
    int lastStoneWeightII(vector<int>& nums) {
        int n=nums.size();
        int total=0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        int target=total/2;

        vector<vector<int>> dp(n+1,vector<int>(target+1,0));
        for(int i=1;i<n+1;i++){
            for(int j=0;j<target+1;j++){
                if(j>=nums[i-1]){
                    dp[i][j]=max(dp[i-1][j], dp[i-1][j-nums[i-1]]+nums[i-1]);
                }else{
                    dp[i][j]=dp[i-1][j];
                }
            }
        }return total- 2*dp[n][target];
    }
};