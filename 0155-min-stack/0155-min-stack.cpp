class MinStack {
public:
//brute force will be to take a pair int int and store the value in the first place and at the second place store the minimum and at the end the second vALUE OF THE TOP WILL GIVE THE MINIMUM VALUE PRESENT INSIDE THE STACK
    stack<long long> st;
    long long mini;

    MinStack() {
        
    }
    
    void push(int value) {
        if (st.empty()) {
            st.push(value);
            mini = value;
        }
        else if (value >= mini) {
            st.push(value);
        }
        else {
            st.push(2LL * value - mini);
            mini = value;
        }
    }
    
    void pop() {
        if (st.empty()) return;

        if (st.top() < mini) {
            mini = 2 * mini - st.top();
        }
        st.pop();
    }
    
    int top() {
        if (st.top() < mini) return mini;
        return st.top();
    }
    
    int getMin() {
        return mini;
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