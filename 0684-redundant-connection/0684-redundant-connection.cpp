class Solution {
public:
    // BY DSU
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
    vector<int> findRedundantConnection(vector<vector<int>>& edges) 
    {
        int n=edges.size();
        vector<int>parent(n+1);
        vector<int>rank(n+1,0);

        for(int i=1;i<=n;i++)
        parent[i]=i;

        for(auto &edge:edges)
        {
            int u=edge[0];
            int v=edge[1];

            int x=find(u,parent);
            int y=find(v,parent);

            if(x==y)
            return edge;

            Union(x,y,parent,rank);
        }
        return {};

        
    }
};