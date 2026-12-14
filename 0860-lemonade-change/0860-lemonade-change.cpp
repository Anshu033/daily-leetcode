class Solution {
public:
    bool lemonadeChange(vector<int>& bills) 
    {
        int five=0;
        int ten=0;

        for(int bill:bills)
        {
            // case:1
            if(bill==5)
            {
                five++;
            }
            // case:2

            if(bill==10)
            {
                if(five>0)
                {
                    five--;
                    ten++;
                }
                else
                {
                    return false;
                }
            }

            // case:3
            if(bill==20)
            {
                if(ten>0 && five>0)
                {
                    ten--;
                    five--;
                }
                else if(five>=3)
                {
                    five-=3;
                }
                else
                {
                    return false;
                }
            }
        }
        return true;
        
    }
};