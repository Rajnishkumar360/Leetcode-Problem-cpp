class Solution {
public:
    bool dfs(int node,vector<vector<int>>&adj,vector<int>&visited,vector<int>&curr,vector<int>&ans){
        visited[node] = 1;
        curr[node] = 1;
        for(int neigh:adj[node]){
            if(!visited[neigh]){
                if(dfs(neigh,adj,visited,curr,ans))return true; 
            }else if(curr[neigh]){
                return true;
            }
        }
        curr[node]=0;
        ans.push_back(node);
        return false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>>adj(numCourses);
        for(auto pre: prerequisites){
            adj[pre[1]].push_back(pre[0]);
        }
        vector<int>visited(numCourses,0);
        vector<int>curr(numCourses,0);
        vector<int>ans;
        ans.reserve(numCourses);
        for(int i=0;i<numCourses;i++){
            if(!visited[i]){
                if(dfs(i,adj,visited,curr,ans)){
                    return {};
                }
            }
        }
        reverse(ans.begin(),ans.end());
       return ans;
    }
};