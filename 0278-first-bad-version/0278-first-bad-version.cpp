class Solution {
public:
    int firstBadVersion(int n) 
    {
        int low=1,high=n;

        while(low<high)
        {
            int mid=low+(high-low)/2;
            if(isBadVersion(mid))//agar mid hai toh isse phle bhi mil skta hai toh (high = mid) tk check krenge 
            {
                high=mid;
            }
            else
            {
                low=mid+1;
            }
        }
        return low;
        
    }
};