class Solution {
public:
    int jump(vector<int>& nums) 
    {
        int jumps=0;
        int end=0;//  current range ki jump ka end
        int far=0;//next jump ki range ka end

        for(int i=0;i<nums.size()-1;i++)
        {
            far=max(far,nums[i]+i);
            if(i==end)
            {
                jumps++;
                end=far;
            }
        }
        return jumps;
        
    }
};