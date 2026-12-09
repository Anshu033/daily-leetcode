class Solution {
public:
   // We will solve by DSU
    int find(int i,vector<int>&parent)
    {
        if(i==parent[i])
        return i;
        
        return parent[i]= find(parent[i],parent);
    } 
    void Union(int x,int y,vector<int>&parent,vector<int>&rank)
    {
        int xp=find(x,parent);
        int yp=find(y,parent);

        if(xp==yp)
        return ;

        if(rank[xp]>rank[yp])
        {
            parent[yp]=xp;
        }
        else if(rank[yp]>rank[xp])
        {
            parent[xp]=yp;
        }
        else
        {
            parent[xp]=yp;
            rank[yp]++;
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) 
    {
        int n=isConnected.size();
        vector<int>parent(n);
        vector<int>rank(n,0);

        for(int i=0;i<n;i++)
        parent[i]=i;
        int count=n;

        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(isConnected[i][j]==1)
                {
                    int x=find(i,parent);
                    int y=find(j,parent);
                    if(x!=y)
                    {
                        Union(x,y,parent,rank);
                        count--;
                    }
                }
            }
        }
        return count;
        
    }
};