class Solution {
public:
    unordered_map<int, list<int>> adj;
    vector<vector<int>> ans;
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> inDeg, outDeg;
        for (int i = 0; i < pairs.size(); i++) {
            int u = pairs[i][0];
            int v = pairs[i][1];
            adj[u].push_back(v);
            outDeg[u]++;
            inDeg[v]++;
        }
        int st=pairs[0][0];
        for(int i=0;i<pairs.size();i++){
            int u=pairs[i][0];
            if(outDeg[u]-inDeg[u]==1){
                st=u;
                break;
            }
        }
        dfs(st);
        reverse(ans.begin(), ans.end());
        return ans;
    }
    void dfs(int src) {
        while (!adj[src].empty()) {
            int v = adj[src].front();
            adj[src].pop_front();
            dfs(v);
            ans.push_back({src, v});
        }
    }
};