class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) 
    {
        int m=mat.size();
        int n=mat[0].size();
        vector<int>result;
        
        // store diagonal elements
        map<int,vector<int>>mp;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                mp[i+j].push_back(mat[i][j]);
            }
        }
        // alternate reverse hoga
        bool flip=true;
        for(auto &it:mp)
        {
            if(flip)
            {
                reverse(it.second.begin(),it.second.end());
            }
            for(int &num:it.second)
            {
                result.push_back(num);
            }
            flip=!flip;//-------->>> direction change hota rhega

        }
        return result;


        
    }
};
