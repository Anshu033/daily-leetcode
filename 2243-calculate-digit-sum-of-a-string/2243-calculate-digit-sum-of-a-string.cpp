class Solution {
public:
    string digitSum(string s, int k) 
    {
        while(s.size()>k)
        {
            int sum=0;
            string temp="";

            for(int i=0;i<s.size();i++)
            {
                sum+=s[i]-'0';

                // ab check kr ki wo group khatam ho gya hai 
                if((i+1)%k==0 || i==s.length()-1){
                temp+=to_string(sum);
                // reset the sum
                sum=0;
                }
            }
            s=temp;//replace the vector
        }
        return s;
    }
};
