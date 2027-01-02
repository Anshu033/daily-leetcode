class Solution {
public:
    int secondHighest(string s) 
    {
        vector<int>ans;
        for(int i=0;i<s.size();i++)
        {
            if(isdigit(s[i]))
            {
                ans.push_back(s[i]-'0');
            }
        }
        int largest=-1;
        int secondlargest=-1;
        for(int i=0;i<ans.size();i++)
        {
            if(ans[i]>largest)
            {
                secondlargest=largest;
                largest=ans[i];
                
            }
            else if(ans[i]>secondlargest && ans[i]<largest)
            {
                secondlargest=ans[i];
            }
            
        }
        return secondlargest;
        
    }
};