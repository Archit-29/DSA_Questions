class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int>vis(graph.size(),-1);

        for(int i=0;i<graph.size();i++){
            if(vis[i]==-1){
                if(dfs(i,0,vis,graph)==false) return false;
            }
        }
        return true;
    }

    bool dfs(int node,int color, vector<int>&vis,vector<vector<int>>&graph){

        vis[node]=color;

        for(auto it:graph[node]){
            if(vis[it]==-1){
                if(dfs(it,!color,vis,graph)==false) return false;
            }
            else if(vis[it]==vis[node]) return false;
        }

        return true;
    }
};