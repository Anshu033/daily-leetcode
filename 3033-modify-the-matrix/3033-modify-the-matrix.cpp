class Solution {
public:
    vector<vector<int>> modifiedMatrix(vector<vector<int>>& mat) 
    {
        for(int i = 0; i < mat[0].size(); i++)
        {
            int maxi = INT_MIN;
            for(int j = 0; j < mat.size(); j++)
            {
                maxi = max(maxi, mat[j][i]);
            }
            for(int j = 0; j < mat.size(); j++)
            {
                if(mat[j][i] == -1)
                {
                    mat[j][i] = maxi;
                }
            }
        }

        return mat;
    }
};