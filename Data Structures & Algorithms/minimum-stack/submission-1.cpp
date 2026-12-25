class MinStack {
public:
    vector<int> v;
    int size;
    MinStack() {
        size=0;
    }
    
    void push(int val) {
        v.push_back(val);
        size++;    
    }
    
    void pop() {
        v.pop_back();
        size--;
    }
    
    int top() {
        return v[size-1];
    }
    
    int getMin() {
        int min=INT_MAX;
        for(int i=0;i<size;i++){
            if(v[i]<min){
                min=v[i];
            }
        }
        return min;
    }
};
