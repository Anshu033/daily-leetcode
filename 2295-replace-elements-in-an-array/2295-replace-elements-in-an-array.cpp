class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) 
    {
        // approcah:
        // number ki position map me store krlo
        // position find krke , value replace krdo
        // map me se usko nikal ke update krdo
       
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }

            for(auto &it:operations)
            {
                int a=it[0];
                int b=it[1];

                int idx=mp[a];
                nums[idx]=b;

                mp.erase(a);
                mp[b]=idx;
            }
        
        return nums;
        
    }
};