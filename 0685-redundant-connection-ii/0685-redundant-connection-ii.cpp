class Solution {
public:
    class Ds{
        public: 
        int n;
        vector<int> par,rank;
        Ds(int n){
            this->n=n;
            for(int i=0;i<=n;i++){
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
        bool unionByRank(int a, int b){
            int parA=find(a);
            int parB=find(b);
            if(parA==parB){
                return false;
            }
            if(rank[parA]==rank[parB]){
                par[parB]=parA;
                rank[parA]++;
            }else if(rank[parA]>rank[parB]){
                par[parB]=parA;
            }else{
                par[parA]=parB;
            }
            return true;
        }
    };
    vector<int> findRedundantDirectedConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int> parent(n+1,-1);
        int a=-1 , b=-1;
        for(int i=0;i<n;i++){
            int v=edges[i][1];
            if(parent[v]!=-1){ // 2 parent condition
                a=parent[v];
                b=i;
                break;
            }
            parent[v]=i;
        }
        Ds dsu(n);
        for(int i=0;i<n;i++){
            if(i==b){
                continue;
            }
            int u=edges[i][0];
            int v=edges[i][1];
            if(!dsu.unionByRank(u,v)){
                if(a==-1){
                    return edges[i]; 
                }
                return edges[a];
            }

        }
        return edges[b];

    }
};

/*
case I - 2 parent no cycle
store the two edges which is creating 2 indegree 
then remove the last occured one 
case II - 2 parent cycle 
store the two edges which is creating 2 indegree 
then remove the edge which is creating cycle
case III - only cycle
run DSU on all edges
then remove the edge which is creating cycle

*/