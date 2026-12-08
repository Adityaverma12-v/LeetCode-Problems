// class Solution {
// public:
//     vector<int> findRedundantConnection(vector<vector<int>>& edges) {
//         ivector<int> findRedundantConnection(vector<vector<int>>& edges) {
//         int n = edges.size();
//         vector<vector<int>> adj(n + 1);
//         for (auto &e : edges) {
//             int u = e[0];
//             int v = e[1];
//             vector<int> vis(n + 1, 0);
//             if (dfs(u, v, adj, vis)) {
//                 return e;
//             }
//             adj[u].push_back(v);
//             adj[v].push_back(u);
//         }
//         return {};
//     }
//     bool dfs(int node, int target, vector<vector<int>>& adj, vector<int>& vis) {
//         if (node == target) return true;
//         vis[node] = 1;
//         for (int nei : adj[node]) {
//             if (!vis[nei]) {
//                 if (dfs(nei, target, adj, vis))
//                     return true;
//             }
//         }
//         return false;
//     }
// };

class Solution {
public:
    bool dfs(int node, int target, vector<vector<int>>& adj, vector<int>& vis) {
        if (node == target) return true;
        vis[node] = 1;
        for (int nei : adj[node]) {
            if (!vis[nei]) {
                if (dfs(nei, target, adj, vis))
                    return true;
            }
        }
        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<vector<int>> adj(n + 1);
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];
            vector<int> vis(n + 1, 0);
            if (dfs(u, v, adj, vis)) {
                return e;
            }
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        return {};
    }
};