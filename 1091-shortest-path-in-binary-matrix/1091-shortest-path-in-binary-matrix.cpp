class Solution {
public:
// SINGLE SOURCE BFS
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) 
    {
        int n=grid.size();
        if(grid[0][0]==1 || grid[n-1][n-1]==1)
        {
            return -1;
        }

        queue<pair<int,int>>q;
        vector<vector<int>>dist(n,vector<int>(n,-1));
        q.push({0,0});
        dist[0][0]=1;

        int dr[]={-1,-1,-1,0,0,+1,+1,+1};
        int dc[]={-1,0,1,-1,1,-1,0,1};

        while(!q.empty())
        {
            auto[r,c]=q.front();
            q.pop();

            if(r==n-1 && c==n-1)
            {
                return dist[r][c];
            }

            for(int j=0;j<8;j++)
            {
                int nr=r+dr[j];
                int nc=c+dc[j];

            if(nr>=0 && nc>=0 && nc<n && nr<n && dist[nr][nc]==-1 && grid[nr][nc]==0)
            {
                dist[nr][nc]=dist[r][c]+1;
                q.push({nr,nc});
            }
            }
        }
        return -1;
    }
};


