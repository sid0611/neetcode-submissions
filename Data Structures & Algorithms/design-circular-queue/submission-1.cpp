class MyCircularQueue {
public:
    vector<int> v;
    int cap,head,tail,count;

    MyCircularQueue(int k):v(k),cap(k),head(0),tail(-1),count(0) {
        
    }
    
    bool enQueue(int value) {
        if(isFull())return false;
        tail=(tail+1)%cap;
        v[tail]=value;
        count++;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty())return false;
        head=(head+1)%cap;
        count--;
        return true;

    }
    
    int Front() {
        return isEmpty()?-1:v[head];
    }
    
    int Rear() {
        return isEmpty() ? -1:v[tail];
    }
    
    bool isEmpty() {
        return count==0;
    }
    
    bool isFull() {
        return count==cap;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */