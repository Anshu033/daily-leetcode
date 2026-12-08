class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) 
    {
        long long total=0;
        long long prefix=0;
        for(int x:nums)
        {
            total+=x;
        }
        long long mini=LLONG_MAX;
        int ans=0;
        int n=nums.size();

        for(int i=0;i<n;i++)
        {
            prefix+=nums[i];
            long long left = prefix/(i+1);
            long long right ;
            if(i==n-1)
            {
                right=0;
            }
            else
            {
                right=(total-prefix) / (n-i-1);
            }
            long long diff=llabs(left-right);
            if(diff<mini)
            {
                mini=diff;
                ans=i;
            }
        }
        return ans;

        
    }
};