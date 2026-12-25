class MyCircularDeque {
public:
    vector<int> arr;
    int front, rear, size, capacity;

    MyCircularDeque(int k) 
    {
        arr.resize(k);
        front = 0;
        rear = -1;
        size = 0;
        capacity = k;
    }
    
    bool insertFront(int value) 
    {
        if(size == capacity)
        {
            return false;
        }

        if(size == 0)
        {
            front = 0;
            rear = 0;
        }
        else
        {
            front = (front - 1 + capacity) % capacity;
        }

        arr[front] = value;
        size++;
        return true;
    }
    
    bool insertLast(int value) 
    {
        if(size == capacity)
        {
            return false;
        }

        if(size == 0)
        {
            front = 0;
            rear = 0;
        }
        else
        {
            rear = (rear + 1) % capacity;
        }

        arr[rear] = value;
        size++;
        return true;
    }
    
    bool deleteFront() 
    {
        if(size == 0)
        {
            return false;
        }

        if(size == 1)
        {
            front = 0;
            rear = -1;
            size = 0;
            return true;
        }

        front = (front + 1) % capacity;
        size--;
        return true;
    }
    
    bool deleteLast() 
    {
        if(size == 0)
        {
            return false;
        }

        if(size == 1)
        {
            front = 0;
            rear = -1;
            size = 0;
            return true;
        }

        rear = (rear - 1 + capacity) % capacity;
        size--;
        return true;
    }
    
    int getFront() 
    {
        if(size == 0)
        {
            return -1;
        }

        return arr[front];
    }
    
    int getRear() 
    {
        if(size == 0)
        {
            return -1;
        }

        return arr[rear];
    }
    
    bool isEmpty() 
    {
        return size == 0;
    }
    
    bool isFull() 
    {
        return size == capacity;
    }
};