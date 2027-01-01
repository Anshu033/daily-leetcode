class Solution {
public:
    void nextPermutation(vector<int>& nums) 
    {
        // approch should be 
        // 1. mai wo index find kr let hu jisko change krna hai 
        // wo kaise milega jb element chota hoga next wale should

        // 2. mai usko store kra lunga and usse just greater element find krunga and usko bhi store kra lunga    

        // 3. ab dono ko swap kr dunga 
        // 4. and baaki jo bacha hai unko sort kr dunga toh wo nuumber smallest mil jayega 


        int n=nums.size();
        if(n==1)
        return ;

        int idx1=-1; // ek imaginary index assume krlo (0 mt krna wo toh phle s hi h)
        for(int i=n-2;i>=0;i--)
        {
            if(nums[i]<nums[i+1])
            {
                idx1=i;
                break;
            }
        }
        if(idx1<0)
        {
            reverse(nums.begin(),nums.end());
            return;
        }

        int idx2=0;
        for(int i=n-1;i>=0;i--)
        {
            if(nums[i]>nums[idx1])
            {
                idx2=i;
                break;
            }
        }
        swap(nums[idx1],nums[idx2]);
        reverse(nums.begin()+idx1+1,nums.end());

    }
};