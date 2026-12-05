class MedianFinder {
public:
// left---> for smaller no
// right----> for larger numbers

    priority_queue<int>left;
    priority_queue<int,vector<int>,greater<int>>right;
    MedianFinder() {
        
    }
    void addNum(int num) {
        if(left.empty()||num<=left.top())
        {
            left.push(num);
        }
        else
        {
            right.push(num);

        }

        // median for odd --->> always we have left me (like we have 5) --> 3 and right me 2 toh ans will be left.top always means the only diff of size between left and right should be of 1 ..if it is more than 1 then ush element ko dusre queue me bhej do

        if(left.size()>right.size()+1)
        {
            right.push(left.top());
            left.pop();
        }
        else if(left.size()<right.size())
        {
            left.push(right.top());
            right.pop();
        }
        
    }
    
    double findMedian() {
        if(left.size()>right.size())
        {
            return left.top();
        }
        else
        {
            return (left.top()+right.top())/2.0;
        }
        
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */