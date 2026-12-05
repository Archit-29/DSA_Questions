class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m=image.size();
        int n=image[0].size();
        if(image[sr][sc]==color) return image;

        queue<pair<int,int>>q;
        q.push({sr,sc});

        int startColor=image[sr][sc];
        image[sr][sc]=color;
        vector<int>dr={0,-1,0,1};
        vector<int>dc={-1,0,1,0};

        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();

            for(int i=0;i<4;i++){
                int nrow=row+dr[i];
                int ncol=col+dc[i];

                if(nrow<m && nrow>=0 && ncol>=0 && ncol<n && image[nrow][ncol]==startColor){
                    q.push({nrow,ncol});
                    image[nrow][ncol]=color;
                }
            }
        }
        return image;
    }
};