class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<int> dp(n,1),hash(n);
        int mx=1;
        int lastIdx=0;
        for(int i=0;i<n;i++){
            hash[i]=i;
            for(int prev=0 ; prev<i ; prev++){
                if(nums[i]%nums[prev]==0 && dp[prev]+1 > dp[i]){
                    dp[i] = dp[prev]+1;
                    hash[i]=prev;
                }
            }
            if(dp[i]>mx){
                mx=dp[i];
                lastIdx=i;
            }
        }
        vector<int> ans;
        ans.push_back(nums[lastIdx]);
        while(hash[lastIdx]!=lastIdx){
            lastIdx=hash[lastIdx];
            ans.push_back(nums[lastIdx]);
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};