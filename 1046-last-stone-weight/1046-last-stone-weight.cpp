class Solution {
public:
    int lastStoneWeight(vector<int>& stones) 
    {
        priority_queue<int>pq;
        for(int x:stones)
        {
            pq.push(x);
        }
        while(pq.size()>1)
        {
            int last=pq.top();
            pq.pop();

            int second_last=pq.top();
            pq.pop();

            if(last!=second_last)
            {
                pq.push(last-second_last);
            }
            
        }
        if(pq.empty())
            {
            return 0;
            }
            else
            return pq.top();
        
    }
};