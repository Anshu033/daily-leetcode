class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) 
    {
        // COMPORATOR--------
        auto lambda=[](pair<string,int>p1,pair<string,int>p2)
        {
            if(p1.second==p2.second)
            return p1.first<p2.first;

            return p1.second>p2.second;

        };

        unordered_map<string,int>mp;
        for(string &x:words)
        {
            mp[x]++;
        }
        priority_queue<pair<string,int>,vector<pair<string,int>>, decltype(lambda)>pq(lambda);

        for(auto it:mp)
        {
            pq.push({it.first,it.second});

            if(pq.size()>k)
            {
                pq.pop();
            }
        }
        vector<string>ans;
        while(!pq.empty())
        {
            ans.push_back(pq.top().first);
            pq.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;


        
    }
};