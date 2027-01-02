class Solution {
public:
    bool bfs(int src, vector<vector<int>>& adj, vector<int>& vis, vector<int>& ans) {
        queue<pair<int,int>> q;
        q.push({src,-1});
        vis[src]=1;
        while(q.size()!= 0) {
            auto[node,parent]=q.front();
            q.pop();
            for (int neigh : adj[node]) {
                if (!vis[neigh]) {
                    vis[neigh] = 1;
                    q.push({neigh, node});
                } else if (neigh != parent) {
                    return true;
                }
            }
        }
        return false;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<vector<int>>adj(n+1);
        vector<int>ans;
        for (auto edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            vector<int>vis(n+1,0);
            if (bfs(u,adj,vis,ans)) {
                return edge;
            }
        }
        return ans;
    }
};