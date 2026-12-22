class Solution {
public:
    int fib(int n) {
        // by Tabulation

        // dp array
        vector<int>dp(n+1,0);

        // base case 
        dp[0]=0;
        if(n>=1)
        dp[1]=1;

        // iteration
        for(int i=2;i<=n;i++)
        {
            dp[i]=dp[i-1]+dp[i-2];
        }
        return dp[n];
    }
};