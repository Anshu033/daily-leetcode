class Solution {
public:
    string removeDuplicates(string s, int k) 
    {
        stack<pair<char,int>>st;

        for(char ch:s)
        {
            if(!st.empty() && st.top().first==ch)
            {
            st.top().second++;
            }
            else
            {
                st.push({ch,1});
            }

            if(st.top().second==k)
            {
                st.pop();
            }
        }
        string ans="";
        while(!st.empty())
        {
            int count=st.top().second;
            char ch=st.top().first;
            for(int i=0;i<count;i++)
            {
                ans+=ch;
                
            }
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};