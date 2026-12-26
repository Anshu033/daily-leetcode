class Solution {
public:
    int calculate(string s) 
    {
        int ans=0;
        int num=0;
        stack<int>st;
        char sign='+';

        for(int i=0;i<s.size();i++)
        {
            if(isdigit(s[i]))
            num=num*10+(s[i]-'0');
            
            if((!isdigit(s[i]) && s[i]!=' ') || i==s.size()-1)
            {
                if(sign=='+')
                st.push(num);

                else if(sign=='-')
                st.push(-num);

                else
                {
                    int a=st.top();
                    st.pop();

                    if(sign=='*')
                    st.push(a*num);
                    else
                    st.push(a/num);
                }
                sign=s[i];
                num=0;

            }
        }
        while(!st.empty())
        {
            ans+=st.top();
            st.pop();
        }
        return ans;
        
    }
};