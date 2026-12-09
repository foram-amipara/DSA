class Solution {
public:
    class dsu{
        public:
        vector<int> par;
        vector<int> rank;
        dsu(int n){
            par.resize(n);
            rank.resize(n,0);
            for(int i=0;i<n;i++){
                par[i]=i;
            }
        }
        int find(int x){
            if(par[x]==x){
                return x;
            }
            return par[x]=find(par[x]);
        }
        void unionByRank(int a,int b){
            int parA=find(a);
            int parB=find(b);
            if(rank[parA]==rank[parB]){
                par[parB]=parA;
                rank[parA]++;
            }else if(rank[parA]>rank[parB]){
                par[parB]=parA;
            }else{
                par[parA]=parB;
            }
        }
        
    };
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n=accounts.size();
        dsu d(n);
        unordered_map<string,int> mp;
        for(int i=0;i<n;i++){
            for(int j=1;j<accounts[i].size();j++){
                string currMail=accounts[i][j];
                if(mp.find(currMail)==mp.end()){
                    mp[currMail]=i;
                }else{
                    d.unionByRank(i,mp[currMail]);
                }
            }
        }
        unordered_map<int,vector<string>> mergedMail;
        for(auto&[mail,num]:mp){
            int root=d.find(num);
            mergedMail[root].push_back(mail);
        }
        vector<vector<string>> ans;
        for(auto& [root,mail]: mergedMail){
            sort(mail.begin(),mail.end());
            vector<string> curr;
            curr.push_back(accounts[root][0]);//name
            curr.insert(curr.end(),mail.begin(),mail.end());
            ans.push_back(curr); 
        }

    return ans;
    }
};