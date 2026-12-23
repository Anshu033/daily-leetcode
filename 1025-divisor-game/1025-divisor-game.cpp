class Solution {
public:
    bool divisorGame(int n) 
    {
        vector<bool>dp(n+1,false);

        dp[1]=false;

        for(int i=2;i<=n;i++) // ek state pe gye maan le n=2 toh usme check krna hoga 2 and 1 dono ...isliye 2nd loop to check all states
        {
            for(int x=1;x<i;x++)
            {
                if(i%x==0 && dp[i-x]==false)// valid move and opponent loses
                {
                    dp[i]=true;// mai jeeta i
                    break;
                }
            }
        }
        return dp[n];
        
    }
};