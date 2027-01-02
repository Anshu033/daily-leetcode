class Solution {
public:
    int minSteps(string s, string t) 
    {
        unordered_map<char,int>mp1,mp2;
        for(char ch1:s)
        {
            mp1[ch1]++;

        }
        for(char ch2:t)
        {
            mp2[ch2]++;
        }
        int count=0;
        for(char ch='a';ch<='z';ch++)
        {
            if(mp1[ch] > mp2[ch])
            {
                count += mp1[ch] - mp2[ch];
            }
            
        }
        return count;
    }
};