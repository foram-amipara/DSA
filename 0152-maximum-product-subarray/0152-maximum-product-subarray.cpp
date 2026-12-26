class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<int> maxDp(n);
        vector<int> minDp(n);
        maxDp[0]=nums[0];
        minDp[0]=nums[0];
        int ans=nums[0];
        for(int i=1;i<n;i++){
            int curr=nums[i];
            int a=maxDp[i-1]*curr;
            int b=minDp[i-1]*curr;
            maxDp[i]=max(curr,max(a,b));
            minDp[i]=min(curr,min(a,b));
            ans=max(ans,maxDp[i]);
        }
        return ans;
    }
};






// int maxProd=nums[0];
//         int minProd=nums[0];
//         int result=nums[0];
//         for(int i=1;i<nums.size();i++){
//             int curr = nums[i];
//             if(curr<0){
//                 swap(maxProd,minProd);
//             }
//             maxProd=max(curr,maxProd*curr);
//             minProd=min(curr,minProd*curr);
//             result=max(result,maxProd);
//         }
//         return result;