class Solution {
public:
    
    class Disjoint{
        public:
        int V;
        vector<int> par;
        vector<int> rank;
        Disjoint(int V){
            this->V=V;
            for(int i=0;i<V;i++){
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
        void unionByRank(int u,int v){
            int parU=find(u);
            int parV=find(v);
            if(rank[parU]==rank[parV]){
                par[parV]=parU;
                rank[parU]++;
            }else if(rank[parU]>rank[parV]){
                par[parV]=parU;
            }else{
                par[parU]=parV;
            }
        }
    };

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        Disjoint djs(edges.size()+1);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            if(djs.find(u)==djs.find(v)){
                return edges[i];
            }
            djs.unionByRank(u,v);

        }
        return {};

    }
};