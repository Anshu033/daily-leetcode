class Solution {
public:
    // By DSU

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
    int makeConnected(int n, vector<vector<int>>& connections) 
    {
        if(connections.size()<n-1)
        return -1;

        vector<int>parent(n);
        vector<int>rank(n,0);

        for(int i=1;i<n;i++)
        parent[i]=i;
        int extra=0;

        for(auto &connection:connections)
        {
            int u=connection[0];
            int v=connection[1];

            int x=find(u,parent);
            int y=find(v,parent);

            if(x==y){
            extra++;
            }
            else
            Union(x,y,parent,rank);
        }

        int components=0;
        for(int i=0;i<n;i++)
        {
            if(find(i,parent)==i)
            {
                components++;
            }
        }
        return components-1;

        
    }
};