class Solution {
public:
    int largestInteger(int num) 
    {
        string s=to_string(num);
        priority_queue<int>even,odd;

        for(char ch:s)
        {
            int d=ch-'0';
            if(d%2==0)
            {
                even.push(d);
            }
            else
            odd.push(d);
        }
        for(char &ch:s)
        {
            if((ch-'0')%2==0)
            {
                ch=even.top()+'0';
                even.pop();
            }
            else
            {
                ch=odd.top()+'0';
                odd.pop();
            }
        }
        return stoi(s);
    }
};