class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int ans=0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='1'){
                    ans++;
                    dfs(i,j,m,n,grid);
                }
            }
        }
        return ans;
    }

    void dfs(int row,int col,int m,int n, vector<vector<char>>& grid){
        
        if(row>=m || row<0 || col>=n || col<0 || grid[row][col]!='1') return;
        grid[row][col]='2';
        dfs(row-1,col,m,n,grid);
        dfs(row+1,col,m,n,grid);
        dfs(row,col-1,m,n,grid);
        dfs(row,col+1,m,n,grid);
    }
};