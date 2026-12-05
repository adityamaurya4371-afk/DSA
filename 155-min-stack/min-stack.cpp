class MinStack {
public:
stack<long long >st;
long long  min;
    MinStack() {
        
    }
    
    void push(int value) {
        if(st.empty()){
            min=value;
            st.push(value);
        }
        else{
            if(value>min){
                st.push(value);
            }
            else{
                st.push(2LL*value-min);
                min=value;
            }
        }
        
    }
    
    void pop() {
        if(st.empty()){
            return;
        }
        long long  n=st.top();
        st.pop();
        if(n<min){
            min=2LL*min-n;
        }
}
    
    int top() {
        if(st.empty()){
            return -1;
        }
        long long  n=st.top();
        if(n<min){
            return min;
        }
        else{
            return n;
        }
    }
    
    int getMin() {
        return min;
        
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