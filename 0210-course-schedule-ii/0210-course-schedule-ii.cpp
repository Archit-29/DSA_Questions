class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>adj(numCourses);
        vector<int>vis(numCourses,0);
        stack<int>st;
        vector<int>dfsvis(numCourses,0);

        for(auto it:prerequisites){
            adj[it[1]].push_back(it[0]);
        }

        for(int i=0;i<numCourses;i++){
            if(vis[i]==0){
                if(isCycle(i,vis,dfsvis,adj,st)==true) return {};
            }
        }

        vector<int>ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        return ans;
    }

bool isCycle(int node,vector<int>&vis,vector<int>&dfsvis,vector<vector<int>>&adj,stack<int>&st){
        vis[node]=1;
        dfsvis[node]=1;
        for(auto it:adj[node]){
            if(vis[it]!=1){
                if(isCycle(it,vis,dfsvis,adj,st)==true) return true;
            }
            else if(dfsvis[it]==1) return true;
        }
        dfsvis[node]=0;
        st.push(node);
        return false;
    }
};