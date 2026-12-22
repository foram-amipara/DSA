class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        vector<int> nums2(s.begin(), s.end());
        sort(nums2.begin(), nums2.end());
        
        int n = nums.size();
        int m = nums2.size();
        
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
        vector<vector<int>> count(n + 1, vector<int>(m + 1, 0));

        for(int i=1;i<n+1;i++){
            for(int j=1;j<m+1;j++){
                if(nums[i-1]==nums2[j-1]){
                    dp[i][j]=1+dp[i-1][j-1];
                }else{
                    dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }
        for(int i=0;i<n+1;i++){
            count[i][0]=1;
        }
        for(int j=0;j<m+1;j++){
            count[0][j]=1;
        }

        for(int i=1;i<n+1;i++){
            for(int j=1;j<m+1;j++){
                int c = 0;
       
                if (nums[i - 1] == nums2[j - 1] && dp[i][j] == 1 + dp[i - 1][j - 1]) {
                    c += count[i - 1][j - 1];
                }
        
                if (dp[i][j] == dp[i - 1][j]) {
                    c += count[i - 1][j];
                }
       
                if (dp[i][j] == dp[i][j - 1]) {
                    c += count[i][j - 1];
                }
        
                if (nums[i - 1] != nums2[j - 1] && dp[i][j] == dp[i - 1][j - 1]) {
                    c -= count[i - 1][j - 1];
                }
                count[i][j] = c;
            }
        }
        return count[n][m];

    }
};
