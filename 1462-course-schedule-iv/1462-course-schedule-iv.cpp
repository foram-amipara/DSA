class Solution {
public:
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& graph, vector<vector<int>>& q) {
        vector<vector<int>> adj(n);
        for (int i = 0; i < graph.size(); i++) {
            int u = graph[i][0];
            int v = graph[i][1];
            adj[u].push_back(v);
        }

        vector<vector<bool>> isPrerequisites(n, vector<bool>(n, false));

        for (int i = 0; i < n; i++) {
            queue<int> q;
            q.push(i);
            while (!q.empty()) {
                int curr = q.front();
                q.pop();
                for (int neig : adj[curr]) {
                    if (!isPrerequisites[i][neig]) {
                        isPrerequisites[i][neig] = true;
                        q.push(neig);
                    }
                }
            }
        }

        vector<bool> ans(q.size(), false);
        for (int i = 0; i < q.size(); i++) {
            ans[i] = isPrerequisites[q[i][0]][q[i][1]];
        }
        return ans;
    }
};