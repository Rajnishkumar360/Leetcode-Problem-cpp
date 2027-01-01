class Solution {
public:
    bool dfs(int node,vector<vector<int>>&adj,vector<int>&visited,vector<int>&curr){
        visited[node] = 1;
        curr[node] = 1;
        for(int neigh:adj[node]){
            if(!visited[neigh]){
                if(dfs(neigh,adj,visited,curr))return true; 
            }else if(curr[neigh]){
                return true;
            }
        }
        curr[node]=0;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>>adj(numCourses);
        for(auto pre: prerequisites){
            adj[pre[1]].push_back(pre[0]);
        }
        vector<int>visited(numCourses,0);
        vector<int>curr(numCourses,0);
        for(int i=0;i<numCourses;i++){
            if(!visited[i]){
                if(dfs(i,adj,visited,curr)){
                    return false;
                }
            }
        }
      return true;
    }
};