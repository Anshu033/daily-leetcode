class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) 
    {
        int n=maze.size();
        int m=maze[0].size();

        int sr=entrance[0];
        int sc=entrance[1];
        queue<pair<int,int>>q;
        vector<vector<int>>dist(n,vector<int>(m,-1));

        q.push({sr,sc});
        dist[sr][sc]=0;

        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};

        while(!q.empty())
        {
            auto[r,c]=q.front();
            q.pop();

            for(int j=0;j<4;j++)
            {
                int nr=r+dr[j];
                int nc=c+dc[j];

            if(nr>=0 && nc>=0 && nc<m && nr<n && dist[nr][nc]==-1 && maze[nr][nc]=='.')
            {
                dist[nr][nc]=dist[r][c]+1;

                if(nr==0 || nc==0 || nr==n-1 || nc==m-1)
                {
                    return dist[nr][nc];
                }
                q.push({nr,nc});
            }
            }
        }
        return -1;

        
    }
};



