class Solution {
public:
    class dsu{
        public:
        int n;
        vector<int> par;
        vector<int> rank;
        dsu(int n){
            this->n=n;
            for(int i=0;i<n;i++){
                par.push_back(i);
                rank.push_back(0);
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
            if (parA == parB) return;
            if(rank[parA]==rank[parB]){
                par[parB]=parA;
                rank[parA]++;
            }else if(rank[parA]>rank[parB]){
                par[parB]=parA;
            } 
            else{
                par[parA]=parB;
            }
        }
    };
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.length();
        dsu d(n);
        for(int i=0;i<pairs.size();i++){
            d.unionByRank(pairs[i][0],pairs[i][1]);
        }
        unordered_map<int,vector<int>> mp;
        for(int i=0;i<n;i++){
            mp[d.find(i)].push_back(i);
        }

        string ans=s;
        for(auto& [root,idxs]: mp){
            string currStr="";
            for(int idx:idxs){
                currStr+=s[idx];
            }
            sort(currStr.begin(),currStr.end());
            for(int i=0;i<idxs.size();i++){
                ans[idxs[i]]=currStr[i];
            }
        }
        return ans;

        


    }
};