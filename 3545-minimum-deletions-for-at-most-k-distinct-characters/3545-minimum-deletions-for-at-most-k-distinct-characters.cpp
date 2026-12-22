class Solution {
public:
    int minDeletion(string s, int k) 
    {
        unordered_map<char,int>mp;
        for(char ch:s)
        mp[ch]++;

        vector<pair<char,int>>v;
        for(auto it:mp)
        {
            v.push_back({it.first,it.second});
        }
        // sort according to frequency

        sort(v.begin(),v.end(),[](auto &a , auto &b)
        {
            return a.second<b.second;
        });

        int ans=0;
        while(v.size()>k)
        {
            ans+=v[0].second;
            v.erase(v.begin());
        }
        return ans;
    }
};