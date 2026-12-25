class MinStack {
public:
    vector<int>v;
    vector<int>m;
    int mini=INT_MAX;
    int size;
    MinStack() {
        size=0;
    }
    
    void push(int value) {
        if(mini>value){
            m.push_back(value);
            mini=value;
        }
        else{
            m.push_back(mini);
        }
        v.push_back(value);
        size++;
    }
    
    void pop() {
        m.pop_back();
        v.pop_back();
        size--;
        if(size<=0){
            mini=INT_MAX;
        }
        else{
            mini=m[size-1];
        }
    }
    
    int top() {
        return v[size-1];
    }
    
    int getMin() {
        return m[size-1];
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */