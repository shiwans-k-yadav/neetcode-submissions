class MyCircularQueue {
public:
    vector<int> deq;
    int front;
    int rear;
    int size;

    MyCircularQueue(int k) {
        deq = vector<int>(k,0);
        front =0;
        rear = 0;
        size=0;
    }
    
    bool enQueue(int value) {
        if(isFull()){
            return false;
        }
        if(isEmpty()){
            front=rear=0;
            deq[rear]= value;
            size++;
            return true;
        }
        rear++;
        size++;
        rear = rear%deq.size();
        deq[rear] = value;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty()){
            return false;
        }
        deq[front]=0;
        front++;
        size--;
        front = front%deq.size();
        return true;
    }
    
    int Front() {
        if(isEmpty()) return -1;
        return deq[front];
    }
    
    int Rear() {
        if(isEmpty()) return -1;
        return deq[rear];
    }
    
    bool isEmpty() {
        return size==0;
    }
    
    bool isFull() {
        return size==deq.size();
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