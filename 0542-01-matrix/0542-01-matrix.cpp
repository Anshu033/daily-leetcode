class Solution {
public:
// MULTI SOURCE BFS PROBLEM
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) 
    {
        int n=mat.size();
        int m=mat[0].size();

        queue<pair<int,int>>q;
        vector<vector<int>>dist(n,vector<int>(m,-1));

        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(mat[i][j]==0)
                {
                    q.push({i,j});
                    dist[i][j]=0;
                }
            }
        }
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};

        while(!q.empty())
        {
            int size=q.size();
            for(int i=0;i<size;i++)
            {
                auto[r,c]=q.front();
                q.pop();

                for(int j=0;j<4;j++)
                {
                    int nr=r+dr[j];
                    int nc=c+dc[j];

                    if(nr>=0 && nc>=0 && nc<m && nr<n && dist[nr][nc]==-1)
                    {
                        dist[nr][nc]=dist[r][c]+1;
                        q.push({nr,nc});
                    }
                }
            }
        }
        return dist;
        
    }
};