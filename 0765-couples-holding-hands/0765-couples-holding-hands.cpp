class Solution {
public:
    int minSwapsCouples(vector<int>& row) {
        int n=row.size();
        int ans=0;
        vector<int> idx(n);
        for(int i=0;i<n;i++){
            idx[row[i]]=i;
        }
        for(int i=0;i<n;i+=2){
            if(row[i]%2==0){
                if(row[i+1]==row[i]+1){
                    continue;
                }
                int nextIdx=idx[row[i]+1];
                idx[row[i]+1]=i+1;
                idx[row[i+1]]=nextIdx;
                swap(row[i+1],row[nextIdx]);
                ans++;
            }else{
                if(row[i+1]==row[i]-1){
                    continue;
                }
                int nextIdx=idx[row[i]-1];
                idx[row[i]-1]=i+1;
                idx[row[i+1]]=nextIdx;
                swap(row[i+1],row[nextIdx]);
                ans++;
            }
        }
        return ans;
    }
};