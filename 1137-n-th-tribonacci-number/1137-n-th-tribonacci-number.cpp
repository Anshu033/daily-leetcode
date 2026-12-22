class Solution {
public:
    int tribonacci(int n) 
    {

        // dp array
        vector<int>dp(n+1,0);

        // base case
        dp[0]=0;
        if(n>=1)
        dp[1]=1;
        if(n>=2)
        dp[2]=1;

        // iteration
        for(int i=3;i<=n;i++)
        {
            dp[i]=dp[i-1]+dp[i-2]+dp[i-3];
        }
        return dp[n];
        
    }
};