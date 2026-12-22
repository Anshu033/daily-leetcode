class Solution {
public:
    int solve(int n,vector<int>&dp)
    {
         // by memoization

        // base case
        if(n<=1)
        return n;

        // already calculate

        if(dp[n]!=-1)
        return dp[n];

        // calculate and store
        dp[n]=solve(n-1,dp)+solve(n-2,dp);

        return dp[n];
    }
    int fib(int n) 
    {
        vector<int>dp(n+1,-1);
        return solve(n,dp);
       
        
    }
};