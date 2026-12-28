class MyStack {
public:
    vector<int> v;
    int size; 
    MyStack() {
        size=0;
    }
    
    void push(int x) {
        v.push_back(x);
        size++;
    }
    
    int pop() {
        int a = v[size-1];
        v.pop_back();
        size--;
        return a;
    }
    
    int top() {
        if(size==0){
            return -1;
        }
        return v[size-1];
    }
    
    bool empty() {
        return size==0;
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */