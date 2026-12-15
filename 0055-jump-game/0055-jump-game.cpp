class Solution {
public:
// concept::::  1) ek maxReach rkh jisse pta lgega tum kaha tk ja skte ho and usse update krte rho
            //  2) when i>maxReach mtlb hum wha nhi phuch skte n ...reach se aage chala gya hai ---> false  
    bool canJump(vector<int>& nums) 
    {
        int maxReach=0;
        for(int i=0;i<nums.size();i++)
        {
            if(i>maxReach)
            {
                return false;
            }
            maxReach=max(maxReach,nums[i]+i);
        }
        return true;
        
    }
};