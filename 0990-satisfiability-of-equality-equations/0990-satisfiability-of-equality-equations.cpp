class Solution {
public:
    // By DSU
    
    // approch-->
    // 1) saari equlaity equation ka union kr do (==);
    // 2) saari inequality (!=) check kro
    //   --> a) parent same : contradiction is false
    //   --> b) otherwise continue;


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
    bool equationsPossible(vector<string>& equations) // a to z (given)
    {
        // 0123 ---> this is index
        // a==b

        vector<int>parent(26);
        vector<int>rank(26,0);

        for(int i=0;i<26;i++)
        parent[i]=i;

        for(auto &s:equations)
        {
            if(s[1]=='=')
            {
                int u=s[0]-'a';
                int v=s[3]-'a';
                Union(u,v,parent,rank);
            }
        }
        for(auto &s:equations)
        {
            if(s[1]=='!')
            {
                int u=s[0]-'a';
                int v=s[3]-'a';
                if(find(u,parent)==find(v,parent))
                return false;
            }
        }
        return true;
    }
};