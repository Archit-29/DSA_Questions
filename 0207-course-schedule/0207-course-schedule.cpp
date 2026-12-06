class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        vector<int>vis(numCourses,0);
        vector<int>dfsvis(numCourses,0);

        for(auto it:prerequisites){
            adj[it[1]].push_back(it[0]);
        }

        for(int i=0;i<numCourses;i++){
            if(vis[i]!=1){
                if(isCycle(i,vis,dfsvis,adj)==true) return false;
            }
        }
        
        return true;
    }

    bool isCycle(int node, vector<int>&vis,vector<int>&dfsvis,vector<vector<int>>&adj){
        vis[node]=1;
        dfsvis[node]=1;

        for(auto it : adj[node]){
            if(vis[it]!=1){
                if(isCycle(it,vis,dfsvis,adj)==true) return true;
            }
            else if(dfsvis[it]==1) return true;
        }
        dfsvis[node]=0;
        return false;
    }
};