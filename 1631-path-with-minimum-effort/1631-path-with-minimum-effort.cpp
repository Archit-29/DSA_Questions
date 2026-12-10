class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        
        priority_queue<pair<int,pair<int,int>>,
                        vector<pair<int,pair<int,int>>>,
                        greater<pair<int,pair<int,int>>>>pq;

        int m=heights.size();
        int n=heights[0].size();
        vector<int>dr={0,-1,0,1};
        vector<int>dc={-1,0,1,0};

        vector<vector<int>>dist(m,vector<int>(n,1e9));
        pq.push({0,{0,0}});
        dist[0][0]=0;

        while(!pq.empty()){
            auto p=pq.top();
            pq.pop();

            int currEffort=p.first;
            int row=p.second.first;
            int col=p.second.second;

            for(int i=0;i<4;i++){
                int nrow=row+dr[i];
                int ncol=col+dc[i];

                if(nrow>=0 && nrow<m && ncol>=0 && ncol<n){
                    int nextEffort = abs(heights[row][col]-heights[nrow][ncol]);
                    int maxEffort= max(currEffort,nextEffort);

                    if(dist[nrow][ncol]>maxEffort){
                        dist[nrow][ncol]=maxEffort;
                        pq.push({maxEffort,{nrow,ncol}});
                    }
                }
            }
        }

        return dist[m-1][n-1];
    }
};